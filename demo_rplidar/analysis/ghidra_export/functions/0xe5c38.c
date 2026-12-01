
void FUN_000e5c38(int param_1)

{
  float *va0;
  float *va1;
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float __x;
  
  pfVar1 = (float *)(*(float **)(param_1 + 0x888));
  va1 = (float *)((float *)((*(int *)(param_1 + 0x88c) - (int)pfVar1 >> 2) * -0x55555555));
  if (va1 != (float *)0x0) {
    fVar2 = *(float *)(param_1 + 0x84c);
    fVar3 = *(float *)(param_1 + 0x850);
    va0 = (float *)((float *)(param_1 + 0x854));
    fVar4 = *va0;
    if (va1 < (float *)0x2) {
      va0 = (float *)((float *)0x1);
      goto LAB_000e5e94;
    }
    if (va1 != (float *)0x2) {
      if (va1 != (float *)0x3) {
        if (va1 != (float *)0x4) {
          if (va1 != (float *)&DAT_00000005) {
            if (va1 != (float *)0x6) {
              if (va1 != (float *)0x7) {
                if (va1 != (float *)&DAT_00000008) {
                  if (va1 == (float *)&DAT_00000009) {
                    va0 = (float *)((float *)&DAT_00000009);
                  }
                  if (va1 != (float *)&DAT_00000009) {
                    fVar2 = ((fVar2 - *pfVar1) * (fVar2 - *pfVar1) + 0.0 +
                             (fVar2 - pfVar1[3]) * (fVar2 - pfVar1[3]) +
                             (fVar2 - pfVar1[6]) * (fVar2 - pfVar1[6]) +
                             (fVar2 - pfVar1[9]) * (fVar2 - pfVar1[9]) +
                             (fVar2 - pfVar1[0xc]) * (fVar2 - pfVar1[0xc]) +
                             (fVar2 - pfVar1[0xf]) * (fVar2 - pfVar1[0xf]) +
                             (fVar2 - pfVar1[0x12]) * (fVar2 - pfVar1[0x12]) +
                             (fVar2 - pfVar1[0x15]) * (fVar2 - pfVar1[0x15]) +
                             (fVar2 - pfVar1[0x18]) * (fVar2 - pfVar1[0x18]) +
                            (fVar2 - pfVar1[0x1b]) * (fVar2 - pfVar1[0x1b])) / 9.0;
                    __x = ((fVar3 - pfVar1[1]) * (fVar3 - pfVar1[1]) + 0.0 +
                           (fVar3 - pfVar1[4]) * (fVar3 - pfVar1[4]) +
                           (fVar3 - pfVar1[7]) * (fVar3 - pfVar1[7]) +
                           (fVar3 - pfVar1[10]) * (fVar3 - pfVar1[10]) +
                           (fVar3 - pfVar1[0xd]) * (fVar3 - pfVar1[0xd]) +
                           (fVar3 - pfVar1[0x10]) * (fVar3 - pfVar1[0x10]) +
                           (fVar3 - pfVar1[0x13]) * (fVar3 - pfVar1[0x13]) +
                           (fVar3 - pfVar1[0x16]) * (fVar3 - pfVar1[0x16]) +
                           (fVar3 - pfVar1[0x19]) * (fVar3 - pfVar1[0x19]) +
                          (fVar3 - pfVar1[0x1c]) * (fVar3 - pfVar1[0x1c])) / 9.0;
                    fVar3 = ((fVar4 - pfVar1[2]) * (fVar4 - pfVar1[2]) + 0.0 +
                             (fVar4 - pfVar1[5]) * (fVar4 - pfVar1[5]) +
                             (fVar4 - pfVar1[8]) * (fVar4 - pfVar1[8]) +
                             (fVar4 - pfVar1[0xb]) * (fVar4 - pfVar1[0xb]) +
                             (fVar4 - pfVar1[0xe]) * (fVar4 - pfVar1[0xe]) +
                             (fVar4 - pfVar1[0x11]) * (fVar4 - pfVar1[0x11]) +
                             (fVar4 - pfVar1[0x14]) * (fVar4 - pfVar1[0x14]) +
                             (fVar4 - pfVar1[0x17]) * (fVar4 - pfVar1[0x17]) +
                             (fVar4 - pfVar1[0x1a]) * (fVar4 - pfVar1[0x1a]) +
                            (fVar4 - pfVar1[0x1d]) * (fVar4 - pfVar1[0x1d])) / 9.0;
                    if (fVar2 < 0.0) {
                      sqrtf(fVar2);
                    }
                    *(float *)(param_1 + 0x858) = SQRT(fVar2);
                    if (__x < 0.0) {
                      sqrtf(__x);
                    }
                    *(float *)(param_1 + 0x85c) = SQRT(__x);
                    if (fVar3 < 0.0) {
                      sqrtf(fVar3);
                    }
                    *(float *)(param_1 + 0x860) = SQRT(fVar3);
                    return;
                  }
                  goto LAB_000e5e94;
                }
              }
            }
          }
        }
      }
    }
  }
  va0 = (float *)(va1);
LAB_000e5e94:
                    /* WARNING: Subroutine does not return */
  std____throw_out_of_range_fmt
            ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",(int)va0,
             (int)va1);
}

