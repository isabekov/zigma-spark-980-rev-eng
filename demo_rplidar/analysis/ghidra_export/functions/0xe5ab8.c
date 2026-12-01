
void FUN_000e5ab8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint va0;
  uint va1;
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  pfVar1 = (float *)(*(float **)(param_1 + 0x888));
  va0 = *(int *)(param_1 + 0x88c) - (int)pfVar1 >> 2;
  va1 = va0 * -0x55555555;
  if (va1 != 0) {
    fVar20 = pfVar1[1];
    fVar21 = pfVar1[2];
    if (va1 < 2) {
      va0 = 1;
      goto LAB_000e5c24;
    }
    fVar3 = pfVar1[4];
    fVar12 = pfVar1[5];
    if (va1 != 2) {
      fVar4 = pfVar1[7];
      fVar13 = pfVar1[8];
      if (va1 != 3) {
        fVar5 = pfVar1[10];
        fVar14 = pfVar1[0xb];
        if (va1 != 4) {
          fVar6 = pfVar1[0xd];
          fVar15 = pfVar1[0xe];
          if (va1 != 5) {
            fVar7 = pfVar1[0x10];
            fVar16 = pfVar1[0x11];
            if (va1 != 6) {
              fVar8 = pfVar1[0x13];
              fVar17 = pfVar1[0x14];
              if (va1 != 7) {
                fVar9 = pfVar1[0x16];
                fVar18 = pfVar1[0x17];
                if (va1 != 8) {
                  fVar10 = pfVar1[0x19];
                  if (va1 == 9) {
                    va0 = 9;
                  }
                  fVar19 = pfVar1[0x1a];
                  if (va1 != 9) {
                    fVar2 = pfVar1[0x1c];
                    fVar11 = pfVar1[0x1d];
                    *(float *)(param_1 + 0x84c) =
                         (*pfVar1 + 0.0 + pfVar1[3] + pfVar1[6] + pfVar1[9] + pfVar1[0xc] +
                          pfVar1[0xf] + pfVar1[0x12] + pfVar1[0x15] + pfVar1[0x18] + pfVar1[0x1b]) /
                         10.0;
                    *(float *)(param_1 + 0x850) =
                         (fVar20 + 0.0 + fVar3 + fVar4 + fVar5 + fVar6 + fVar7 + fVar8 + fVar9 +
                          fVar10 + fVar2) / 10.0;
                    *(float *)(param_1 + 0x854) =
                         (fVar21 + 0.0 + fVar12 + fVar13 + fVar14 + fVar15 + fVar16 + fVar17 +
                          fVar18 + fVar19 + fVar11) / 10.0;
                    return;
                  }
                  goto LAB_000e5c24;
                }
              }
            }
          }
        }
      }
    }
  }
  va0 = va1;
LAB_000e5c24:
                    /* WARNING: Subroutine does not return */
  std____throw_out_of_range_fmt
            ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",va0,va1);
}

