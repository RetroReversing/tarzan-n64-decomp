/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* fitted from the matched look-alike decompressHuffmanLz in TWINE (92% similar) by autopilot */
extern u8 D_8005B79F[];
extern u8 D_8005B7BF[];
extern u16 D_8005B8E0[];
extern s8 D_8005B91C[];
extern u32 D_80089500[];
extern u32 D_800A6600[];
extern u32 D_800A6C00[];
extern u16 D_800899A0[];
extern u16 D_8009EF10[];
extern u8 D_800A5550[];


#define RD(dst, c, mask) \
  bits -= (c); \
  if (bits < 0) { \
    dst = word; word = nxt; nxt = *p++; \
    dst = (dst + (word << (bits + (c)))) & (mask); \
    word >>= -bits; bits += 32; \
  } else { \
    dst = word & (mask); word >>= (c); \
  }

void func_8001EA18(void *arg0)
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
  u32 *p;
  u32 nxt;
  u32 sp1C;
  u32 y_n29;
  u32 tb;
  u32 tlim;
  
  u32 *t_D_800A6C00 = D_800A6C00;

  {
    u8 *in_bytes;
    u8 *dst;
    in_bytes = *(u8 **)((char *)arg0 + 4) + 0xC;
    dst = *(u8 **)((char *)arg0 + 0);
    if (in_bytes + *(u32 *)((char *)arg0 + 8) - 1 >= dst && dst + *(u32 *)((char *)arg0 + 0xC) - 1 >= in_bytes + *(u32 *)((char *)arg0 + 8) - 1) {
      u8 *s;
      u8 *d;
      s = in_bytes;
      d = dst + *(u32 *)((char *)arg0 + 0xC) - *(u32 *)((char *)arg0 + 8);
      i = 0;
      do { *d++ = *s++; i++; } while (i < *(u32 *)((char *)arg0 + 8));
      in_bytes = dst + *(u32 *)((char *)arg0 + 0xC) - *(u32 *)((char *)arg0 + 8);
    }
    p = (u32 *)in_bytes;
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
        tab = D_8009EF10;
        tb = 8;
        if (phase-- != 0) {
          tab = D_800899A0;
          tb = 10;
        }
        RD(a, 9, 0x1FF);
        n9 = a;
 if (a != 0) {
          for (i = 1; i < 0x21; i++) {
            H[i] = 0;
          }
          i_b1 = 0;
          q1 = D_80089500;
          loop_2: {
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
          } if (i_b1 < n9) goto loop_2;
          H[0] = 0;
k = 0;
          for (i_b1 = 1; i_b1 < 16; i_b1++) {
            y_n29 = 0;
            if (y_n29 < n9) {
              q1b = D_80089500;
              r_n1 = D_800A6C00 + k;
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
              r_n1 = D_80089500 + k;
              do {
                *r_n1++ = c;
                i++;
                k++;
              } while (*lim >= i);
            }
          }
D_80089500[k] = 0;
          c = D_80089500[0];
          i = 0;
          k = 0;
          if (c != 0) {
            do {
              while (D_80089500[k] == c) {
                y_n29 = i | (1 << c);
                i++;
                D_800A6600[k] = 0;
                do {
                  D_800A6600[k] = D_800A6600[k] * 2 + (y_n29 & 1);
                  y_n29 >>= 1;
                } while (y_n29 != 1);
                k++;
              }
              i *= 2;
              c++;
            } while (*(u32 *)((char *)D_80089500 + (k << 2)) != 0);
            i = 0;
          }
          tlim = 1 << tb;
          {
u8 *bz;
bz = D_800A5550;
            g158: {
              *bz++ = 0;
              i++;
            }
 if (i < tlim) goto g158;
          }
k = 0;
          c = 1;
          if (c < tb) {
            q3 = H + 1;
            g169: {
              u32 tlim2 = 1 << tb;
              if (*q3 != 0) {
                u32 t5;
                t5 = 1 << c;
                i = 1;
                do {
                  a = D_800A6600[k];
                  do {
                    tab[a] = (t_D_800A6C00[k] << 7) + c;
                    a += t5;
                  } while (a < tlim2);
                  i++;
                  k++;
                } while (*q3 >= i);
              }
              c++;
              q3++;
            }
 if (c < tb) goto g169;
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
                  pl = D_80089500 + k;
                  pa = D_800A6600 + k;
                  do {
                    y_n29 = *pl;
                    a = *pa;
                    x_n31 = a & mk;
                    i++;
                    if (D_800A5550[x_n31] < y_n29) {
                      D_800A5550[x_n31] = y_n29;
                    }
                    pa++; pl++; k++;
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
            
            e8 = -8;
            mk = 1 << tb;
            do {
              u8 b;
              b = D_800A5550[i];
              if (b != 0) {
                if ((u32)(b - tb) < 8) {
                  tab[i] = (a << 7) + ((b - tb) << 4);
                  a += 1 << (D_800A5550[i] - tb);
}
 else {
                  *(s32 *)((char *)arg0 + 0x1C) = e8;
                  return;
                }
              }
              i++;
            } while (i < mk); }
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
                    a = D_800A6600[k];
                    ent = tab[a & mask];
                    y_n29 = a >> tb;
                    {
                      u32 o1;
                      u16 *tp;
                      u32 slim;
                      o1 = ((ent >> 7) + t5) * 2;
                      tp = (u16 *)((char *)tab + o1);
                      slim = 1 << ((ent >> 4) & 7);
                      do {
                        u32 o2;
                        o2 = y_n29 * 2;
                        vx = t_D_800A6C00[k];
                        vy = D_80089500[k];
                        *(u16 *)(o2 + (u32)tp) = (vx << 7) + vy;
                        y_n29 += 1 << (D_80089500[k] - tb);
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
      t1 = D_800899A0;
      t1b = t1 + 0x400;
      t2 = D_8009EF10;
      t2b = t2 + 0x100;
      d8e0 = D_8005B8E0;
      for (;;) {
        if (bits < 15) {
          x_n31 = word + (nxt << bits);
        }
 else {
          x_n31 = word;
        }
        c = t1[x_n31 & 0x3FF];
        k = c & 0xF;
        if (k == 0) {
          c = t1b[(c >> 7) + ((x_n31 >> 10) & ((1 << ((c >> 4) & 7)) - 1))];
          k = c & 0xF;
        }
        bits -= k;
        word >>= k;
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
eb = D_8005B7BF[c];
        a = 0;
        if (eb != 0) {
          RD(a, eb, (1 << eb) - 1);
        }
        c = D_8005B79F[c] + a + 3;
if (bits < 15) {
          x_n31 = word + (nxt << bits);
        }
 else {
          x_n31 = word;
        }
        y_n29 = t2[x_n31 & 0xFF];
        k_1 = y_n29 & 0xF;
        if (k_1 == 0) {
          y_n29 = t2b[(y_n29 >> 7) + ((x_n31 >> 8) & ((1 << ((y_n29 >> 4) & 7)) - 1))];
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
eb = D_8005B91C[y_n29];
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





