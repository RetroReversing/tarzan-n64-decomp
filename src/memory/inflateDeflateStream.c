#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* fitted from the matched look-alike decompressHuffmanLz in TWINE (92% similar) by autopilot */
extern u8 gLzLengthBase[];
extern u8 gDeflateLengthExtraBits[];
extern u16 lzDistBaseTable[];
extern s8 gDeflateDistExtraBits[];
extern u32 inflateSymbolScratch[];
extern u32 inflateCodeScratch[];
extern u32 inflateSortedSymbols[];
extern u16 inflateLitLenTable[];
extern u16 inflateDistTable[];
extern u8 inflateHuffLenScratch[];


#define RD(dst, c, mask) \
  bits -= (c); \
  if (bits < 0) { \
    dst = word; word = nxt; nxt = *p++; \
    dst = (dst + (word << (bits + (c)))) & (mask); \
    word >>= -bits; bits += 32; \
  } else { \
    dst = word & (mask); word >>= (c); \
  }

/* Inflates a DEFLATE stream whose state (output/input pointers, sizes, error code at +0x1C) is passed in arg0: builds the Huffman tables for each block and decodes literals and back-references into the output buffer. */ void inflateDeflateStream(void *arg0)
{
  u32 mk;
  u32 H[33];
  u32 *r_n1;
  u32 x_n31;
  s32 bits;
  u8 *out;
  u32 word;
  u32 *q1;
  u32 *q1b;
  u16 *tab;
  u32 i;
  u32 i_b1;
  u32 *q3;
  u32 a;
  u32 m;
  s32 phase;
  u8 *src;
  u32 eb;
  u32 c;
  u32 n9;
  u32 k;
  u32 k_1;
  u32 zz3;
  u32 *p;
  u32 nxt;
  u32 sp1C;
  u32 y_n29;
  u32 tb;
  u32 tlim;
  
  u32 *t_D_800A6C00 = inflateSortedSymbols;

  {
    i = (u32)(*(u8 **)((char *)arg0 + 4) + 0xC);
    y_n29 = (u32)(*(u8 **)((char *)arg0 + 0));
    if ((u8 *)i + *(u32 *)((char *)arg0 + 8) - 1 >= (u8 *)y_n29 && (u8 *)y_n29 + *(u32 *)((char *)arg0 + 0xC) - 1 >= (u8 *)i + *(u32 *)((char *)arg0 + 8) - 1) {
      u8 *s;
      u8 *d;
      c = 0;
      d = (u8 *)y_n29 + *(u32 *)((char *)arg0 + 0xC) - *(u32 *)((char *)arg0 + 8);
      s = (u8 *)i;
      do { *d++ = *s++; c++; } while (c < *(u32 *)((char *)arg0 + 8));
      i = (u32)((u8 *)y_n29 + *(u32 *)((char *)arg0 + 0xC) - *(u32 *)((char *)arg0 + 8));
    }
    p = (u32 *)(u8 *)i;
  }
  word = *p++;
  nxt = *p++;
  out = *(u8 **)((char *)arg0 + 0);
  bits = 32;
  sp1C = 0;
  do {
    RD(a, 1, 1);
    if (a == 0) {
      RD(c, 15, 0x7FFF);
      while (c-- != 0) {
        RD(a, 8, 0xFF);
        *out++ = a;
      }
    }
 else {
phase = 1;
      do {
        tab = inflateDistTable;
        tb = 8;
        if (phase-- != 0) {
          tab = inflateLitLenTable;
          tb = 10;
        }
        RD(a, 9, 0x1FF);
        n9 = a;
 if (a != 0) {
          for (i = 1; i < 0x21; i++) {
            H[i] = 0;
          }
          i_b1 = 0;
          q1 = inflateSymbolScratch;
          do {
            RD(a, 1, 1);
            if (a == 1) {
              RD(sp1C, 4, 0xF);
            }
            *q1 = sp1C;
            {
 u32 hv;
 hv = H[sp1C] + 1;
 i_b1++;
 H[sp1C] = hv;
 }
            q1++;
          } while (i_b1 < n9);
          H[0] = 0;
k = 0;
          for (i_b1 = 1; i_b1 < 16; i_b1++) {
            y_n29 = 0;
            if (y_n29 < n9) {
              q1b = inflateSymbolScratch;
              r_n1 = inflateSortedSymbols + k;
              do {
                if (*q1b == i_b1) {
                  *r_n1++ = y_n29;
                  k++;
                }
                y_n29++;
                q1b++;
              } while (y_n29 < n9);
            }
          }
k = 0;
          for (c = 1; c < 16; c++) {
            i = 1;
            if (H[c] != 0) {
              u32 *lim;
              lim = H + c;
              r_n1 = inflateSymbolScratch + k;
              do {
                *r_n1++ = c;
                i++;
                k++;
              } while (*lim >= i);
            }
          }
inflateSymbolScratch[k] = 0;
          c = inflateSymbolScratch[0];
          i = 0;
          k = 0;
          if (c != 0) {
            do {
              while (inflateSymbolScratch[k] == c) {
                y_n29 = i | (1 << c);
                i++;
                inflateCodeScratch[k] = 0;
                do {
                  inflateCodeScratch[k] = inflateCodeScratch[k] * 2 + (y_n29 & 1);
                  y_n29 >>= 1;
                } while (y_n29 != 1);
                k++;
              }
              i *= 2;
              c++;
            } while (*(u32 *)((char *)inflateSymbolScratch + (k << 2)) != 0);
            i = 0;
          }
          tlim = 1 << tb;
          {
u8 *bz;
bz = inflateHuffLenScratch;
            g158: {
              *bz++ = 0;
              i++;
            }
 if (i < tlim) goto g158;
          }
k = 0;
          c = 1;
          if (c < tb) {
            do {
              u32 tlim2 = 1 << tb;
              q3 = H + c;
              i = 1; if (*q3 != 0) {
                do {
                  u32 t5 = 1 << c;
                  a = inflateCodeScratch[k];
                  do {
                    tab[a] = (t_D_800A6C00[k] << 7) + c;
                    a += t5;
                  } while (a < tlim2);
                  i++;
                  k++;
                } while (*q3 >= i);
              }
              c++;
            }
 while (c < tb);
          }
m = k;
          if (c < 16) {
            
            mk = (1 << tb) - 1;
            do {
              i = 1;
              if (H[c] != 0) {
                u32 *lim;
                lim = H + c;

                {
                  u32 *pl;
                  u32 *pa;
                  pl = inflateSymbolScratch + k;
                  pa = inflateCodeScratch + k;
                  do {
                    y_n29 = *pl;
                    a = *pa;
                    x_n31 = a & mk;
                    i++;
                    if (inflateHuffLenScratch[x_n31] < y_n29) {
                      inflateHuffLenScratch[x_n31] = y_n29;
                    }
                    pl++; pa++; k++;
                  } while (*lim >= i);
                }
              }
              c++;
            } while (c < 16);
          }
          {
            a = 0;
            i = 0;
            {
            s32 e8;
            u32 mk2;
            e8 = -8;
            mk2 = 1 << tb;
            do {
              u8 b;
              b = inflateHuffLenScratch[i];
              if (b != 0) {
                if ((u32)(b - tb) < 8) {
                  tab[i] = (a << 7) + ((b - tb) << 4);
                  a += 1 << (inflateHuffLenScratch[i] - tb);
}
 else {
                  *(s32 *)((char *)arg0 + 0x1C) = e8;
                  return;
                }
              }
              i++;
            } while (i < mk2); }
c = tb;
            if (a < 0x200) {
              goto ok_sec;
            }
            do { *(s32 *)((char *)arg0 + 0x1C) = -9; return; } while (0);
            ok_sec:
            k = m;
            if (c < 16) {
              u32 t5;
              u32 mask;
              t5 = 1 << c;
              mask = t5 - 1;
                do {
                i = 1;
                if (H[c] != 0) {
                  u32 *lim;
                  lim = H + c;

                  do {
                    u16 ent;
 u32 vx, vy;
                    a = inflateCodeScratch[k];
                    ent = tab[a & mask];
                    y_n29 = a >> tb;
                    {
                      u32 o1;
                      u16 *tp;
                      u32 slim;
                      o1 = ((ent >> 7) + t5) * 2;
                      tp = (u16 *)((char *)tab + o1);
                      a = (ent >> 4) & 7;
                      slim = 1 << a;
                      do {
                        u32 o2;
                        o2 = y_n29 * 2;
                        vx = t_D_800A6C00[k];
                        vy = inflateSymbolScratch[k];
                        *(u16 *)(o2 + (u32)tp) = (vx << 7) + vy;
                        y_n29 += 1 << (inflateSymbolScratch[k] - tb);
                      } while (y_n29 < slim);
                    }
                    i++;
                    k++;
                  } while (*lim >= i);
                }
                  c++;
              } while (c < 16);
            }

          }
        }
      } while (phase >= 0);
{
      u16 *t1;
      u16 *t1b;
      u16 *t2;
      u16 *t2b;
      u16 *d8e0;
      t1 = inflateLitLenTable;
      t1b = t1 + 0x400;
      t2 = inflateDistTable;
      t2b = t2 + 0x100;
      d8e0 = lzDistBaseTable;
      for (;;) {
        if (bits < 15) {
          x_n31 = word + (nxt << bits);
        }
 else {
          x_n31 = word;
        }
        c = t1[x_n31 & 0x3FF];
        zz3 = c & 0xF;
        if (zz3 == 0) {
          { u32 o = c >> 7; u32 xs = x_n31 >> 10; c = t1b[(xs & ((1 << ((c >> 4) & 7)) - 1)) + o]; }
          zz3 = c & 0xF;
        }
        bits -= zz3;
        word >>= zz3;
        if (bits < 0) {
          word = nxt;
          nxt = *p++;
          word >>= -bits;
          bits += 32;
        }
        c = c >> 7;
        if (c < 0x100) {
          *out++ = c;
          continue;
        }
        if (c == 0x100) {
          break;
        }
eb = gDeflateLengthExtraBits[c];
        a = 0;
        if (eb != 0) {
          RD(a, eb, (1 << eb) - 1);
        }
        c = gLzLengthBase[c] + a + 3;
if (bits < 15) {
          x_n31 = word + (nxt << bits);
        }
 else {
          x_n31 = word;
        }
        y_n29 = t2[x_n31 & 0xFF];
        k_1 = y_n29 & 0xF;
        if (k_1 == 0) {
          { u32 o = y_n29 >> 7; u32 xs = x_n31 >> 8; y_n29 = t2b[(xs & ((1 << ((y_n29 >> 4) & 7)) - 1)) + o]; }
          k_1 = y_n29 & 0xF;
        }
        bits -= k_1;
        word >>= k_1;
        if (bits < 0) {
          word = nxt;
          nxt = *p++;
          word >>= -bits;
          bits += 32;
        }
        y_n29 = y_n29 >> 7;
eb = gDeflateDistExtraBits[y_n29];
        a = 0;
        if (eb != 0) {
          RD(a, eb, (1 << eb) - 1);
        }
        y_n29 = d8e0[y_n29] + a;
src = out - y_n29 - 1;
        if (y_n29 == 0) {
          do {
            *out++ = *src;
          } while (--c != 0);
        }
 else {
          do {
            *out++ = *src++;
          } while (--c != 0);
        }
      }
      }
    }
RD(a, 1, 1);
  } while (a == 0);
}






