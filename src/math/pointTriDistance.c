#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    s16 x, y, z, pad;
} TriVert;

typedef struct {
    s32 x, y, z;
} Vec3i;

/* Squared-style distance from a point to a triangle: finds the clamped barycentric parameters on the triangle and returns the scaled distance (0x07FFFFFF if degenerate). */
s32 pointTriDistance(Vec3i *point, TriVert *tri) {
    s32 toPoint[3];
    s32 v0[3];
    s32 edge02[3];
    s32 edge01[3];
    s32 edge02LenSq, edgeDot, edge01LenSq, edge02ToPoint, edge01ToPoint, toPointLenSq;
    s32 edge02LenSqH, edgeDotH, edge01LenSqH, edge02ToPointH, edge01ToPointH, toPointLenSqH;
    s32 denom, paramS, paramT;
    s32 useCoarseShift;
    s32 numer;
    s32 distSq;

    v0[0] = tri[0].x;
    v0[1] = tri[0].y;
    v0[2] = tri[0].z;

    edge01[0] = tri[1].x - tri[0].x;
    edge01[1] = tri[1].y - tri[0].y;
    edge01[2] = tri[1].z - tri[0].z;

    edge02[0] = tri[2].x - tri[0].x;
    edge02[1] = tri[2].y - tri[0].y;
    edge02[2] = tri[2].z - tri[0].z;

    toPoint[0] = v0[0] - point->x;
    toPoint[1] = v0[1] - point->y;
    toPoint[2] = v0[2] - point->z;

    edge02LenSq = edge02[0] * edge02[0] + edge02[1] * edge02[1] + edge02[2] * edge02[2];
    edge02LenSqH = edge02LenSq >> 2;
    edgeDot = edge02[0] * edge01[0] + edge02[1] * edge01[1] + edge02[2] * edge01[2];
    edgeDotH = edgeDot >> 2;
    edge01LenSq = edge01[0] * edge01[0] + edge01[1] * edge01[1] + edge01[2] * edge01[2];
    edge01LenSqH = edge01LenSq >> 2;
    edge02ToPoint = edge02[0] * toPoint[0] + edge02[1] * toPoint[1] + edge02[2] * toPoint[2];
    edge02ToPointH = edge02ToPoint >> 2;
    edge01ToPoint = edge01[0] * toPoint[0] + edge01[1] * toPoint[1] + edge01[2] * toPoint[2];
    edge01ToPointH = edge01ToPoint >> 2;
    toPointLenSq = toPoint[0] * toPoint[0] + toPoint[1] * toPoint[1] + toPoint[2] * toPoint[2];
    toPointLenSqH = toPointLenSq >> 2;

    denom = (edge02LenSq >> 10) * (edge01LenSq >> 10) - (edgeDot >> 10) * (edgeDot >> 10);
    useCoarseShift = 0;
    if (denom == 0) {
        denom = (edge02LenSq >> 6) * (edge01LenSq >> 6) - (edgeDot >> 6) * (edgeDot >> 6);
        useCoarseShift = 1;
    }

    if (useCoarseShift == 0) {
        if (denom == 0) {
            return 0x07FFFFFF;
        }
        paramS = ((edgeDot >> 6) * (edge01ToPoint >> 6) - (edge01LenSq >> 6) * (edge02ToPoint >> 6)) / denom;
        paramT = ((edgeDot >> 6) * (edge02ToPoint >> 6) - (edge02LenSq >> 6) * (edge01ToPoint >> 6)) / denom;
    } else {
        if (denom == 0) {
            return 0x07FFFFFF;
        }
        paramS = (edgeDotH * edge01ToPointH - edge01LenSqH * edge02ToPointH) / denom;
        paramT = (edgeDotH * edge02ToPointH - edge02LenSqH * edge01ToPointH) / denom;
    }

    if (paramS + paramT < 256) {
        if (paramS < 0) {
            if (paramT < 0) {
                if (edge02ToPointH < 0) {
                    paramT = 0;
                    paramS = -(edge02ToPointH << 8) / edge02LenSqH;
                    if (paramS > 255) {
                        paramS = 255;
                    }
                } else if (edge01ToPointH < 0) {
                    paramS = 0;
                    paramT = -(edge01ToPointH << 8) / edge01LenSqH;
                    if (paramT > 255) {
                        paramT = 255;
                    }
                } else {
                    paramS = 0;
                    paramT = 0;
                }
            } else {
                paramS = 0;
                paramT = -(edge01ToPointH << 8) / edge01LenSqH;
                if (paramT < 0) {
                    paramT = 0;
                } else if (paramT > 255) {
                    paramT = 255;
                }
            }
        } else if (paramT < 0) {
            paramT = 0;
            paramS = -(edge02ToPointH << 8) / edge02LenSqH;
            if (paramS < 0) {
                paramS = 0;
            } else if (paramS > 255) {
                paramS = 255;
            }
        }
    } else {
        if (paramS < 0) {
            numer = (edgeDotH - edge01LenSqH) + edge02ToPointH - edge01ToPointH;
            if (numer < 0) {
                paramS = -(numer << 8) / (edge02LenSqH - 2 * edgeDotH + edge01LenSqH);
                if (paramS < 0) {
                    paramS = 0;
                } else if (paramS > 255) {
                    paramS = 255;
                }
                paramT = 255 - paramS;
            } else {
                if (edge01LenSqH + edge01ToPointH > 0) {
                    paramS = 0;
                    paramT = -(edge01ToPointH << 8) / edge01LenSqH;
                    if (paramT < 0) {
                        paramT = 0;
                    } else if (paramT > 255) {
                        paramT = 255;
                    }
                } else {
                    paramS = 0;
                    paramT = 255;
                }
            }
        } else if (paramT < 0) {
            numer = (edge02LenSqH - edgeDotH) + edge02ToPointH - edge01ToPointH;
            if (numer > 0) {
                paramT = (numer << 8) / (edge02LenSqH - 2 * edgeDotH + edge01LenSqH);
                if (paramT < 0) {
                    paramT = 0;
                } else if (paramT > 255) {
                    paramT = 255;
                }
                paramS = 255 - paramT;
            } else {
                if (edge02LenSqH + edge02ToPointH > 0) {
                    paramT = 0;
                    paramS = -(edge02ToPointH << 8) / edge02LenSqH;
                    if (paramS < 0) {
                        paramS = 0;
                    } else if (paramS > 255) {
                        paramS = 255;
                    }
                } else {
                    paramS = 255;
                    paramT = 0;
                }
            }
        } else {
            paramS = -(((edgeDotH - edge01LenSqH) + edge02ToPointH - edge01ToPointH) << 8) / (edge02LenSqH - 2 * edgeDotH + edge01LenSqH);
            if (paramS < 0) {
                paramS = 0;
            } else if (paramS > 255) {
                paramS = 255;
            }
            paramT = 255 - paramS;
        }
    }

    distSq = ((paramS * (((edge02LenSqH * paramS) >> 8) + ((edgeDotH * paramT) >> 8) + (edge02ToPointH * 2))) >> 8) +
             ((paramT * (((edgeDotH * paramS) >> 8) + ((edge01LenSqH * paramT) >> 8) + (edge01ToPointH * 2))) >> 8) +
             toPointLenSqH;
    return (distSq < 0 ? -distSq : distSq) * 4;
}

