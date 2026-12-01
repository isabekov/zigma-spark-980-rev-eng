
float FUN_000cf0c0(int *param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 extraout_r3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  uint __n;
  int iVar7;
  float *pfVar8;
  size_t sVar9;
  float fVar10;
  float fVar11;
  float *local_34;
  float *local_30;
  float *local_2c;
  
  __n = param_1[1] - *param_1;
  uVar6 = (int)__n >> 2;
  if (uVar6 == 0) {
    fVar11 = 1.5;
  }
  else {
    local_34 = (float *)((float *)0x0);
    local_30 = (float *)((float *)0x0);
    local_2c = (float *)((float *)0x0);
    if (0x3fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    local_34 = (float *)(operator_new(__n));
    pfVar8 = (float *)((float *)((int)local_34 + __n));
    local_2c = (float *)(pfVar8);
    memset(local_34,0,__n);
    local_30 = (float *)(pfVar8);
    FUN_000956e0((int *)((int *)&local_34),(int *)(param_1));
    pfVar1 = (float *)(local_30);
    pfVar8 = (float *)(local_34);
    if (local_30 != local_34) {
      iVar7 = (int)local_30 - (int)local_34;
      FUN_000cec5c((float *)(local_34),(float *)(local_30),(int)((0x1f - LZCOUNT(iVar7 >> 2)) * 2),(undefined4)(extraout_r3));
      if (iVar7 < 0x44) {
        if (pfVar1 != pfVar8 + 1) {
          sVar9 = 4;
          pfVar2 = (float *)(pfVar8 + 1);
          pfVar3 = (float *)(pfVar8);
          do {
            fVar11 = *pfVar2;
            pfVar5 = (float *)(pfVar2 + 1);
            if (fVar11 < *pfVar8) {
              if (sVar9 != 0) {
                memmove((void *)((4 - sVar9) + (int)pfVar2),pfVar8,sVar9);
              }
              *pfVar8 = fVar11;
            }
            else {
              fVar10 = *pfVar3;
              if (fVar11 < fVar10) {
                pfVar2 = (float *)(pfVar3);
                pfVar4 = (float *)(pfVar5);
                while( true ) {
                  pfVar4 = (float *)(pfVar4 + -1);
                  *pfVar4 = fVar10;
                  fVar10 = pfVar2[-1];
                  if (fVar10 <= fVar11) break;
                  pfVar2 = (float *)(pfVar2 + -1);
                }
              }
              *pfVar2 = fVar11;
            }
            pfVar3 = (float *)(pfVar3 + 1);
            sVar9 = sVar9 + 4;
            pfVar2 = (float *)(pfVar5);
          } while (pfVar1 != pfVar5);
        }
      }
      else {
        sVar9 = 4;
        pfVar2 = (float *)(pfVar8 + 1);
        pfVar3 = (float *)(pfVar8);
        do {
          fVar11 = *pfVar2;
          pfVar5 = (float *)(pfVar2 + 1);
          if (fVar11 < *pfVar8) {
            memmove((void *)((4 - sVar9) + (int)pfVar2),pfVar8,sVar9);
            *pfVar8 = fVar11;
          }
          else {
            fVar10 = *pfVar3;
            if (fVar11 < fVar10) {
              pfVar2 = (float *)(pfVar3);
              pfVar4 = (float *)(pfVar5);
              while( true ) {
                pfVar4 = (float *)(pfVar4 + -1);
                *pfVar4 = fVar10;
                fVar10 = pfVar2[-1];
                if (fVar10 <= fVar11) break;
                pfVar2 = (float *)(pfVar2 + -1);
              }
            }
            *pfVar2 = fVar11;
          }
          pfVar3 = (float *)(pfVar3 + 1);
          sVar9 = sVar9 + 4;
          pfVar2 = (float *)(pfVar5);
        } while (pfVar8 + 0x10 != pfVar5);
        if (pfVar1 != pfVar8 + 0x10) {
          pfVar8 = (float *)(pfVar8 + 0xf);
          do {
            while( true ) {
              fVar11 = *pfVar5;
              pfVar2 = (float *)(pfVar5 + 1);
              fVar10 = *pfVar8;
              if (fVar10 <= fVar11) break;
              pfVar3 = (float *)(pfVar2);
              pfVar5 = (float *)(pfVar8);
              while( true ) {
                pfVar3 = (float *)(pfVar3 + -1);
                *pfVar3 = fVar10;
                fVar10 = pfVar5[-1];
                if (fVar10 <= fVar11) break;
                pfVar5 = (float *)(pfVar5 + -1);
              }
              *pfVar5 = fVar11;
              pfVar5 = (float *)(pfVar2);
              pfVar8 = (float *)(pfVar8 + 1);
              if (pfVar1 == pfVar2) goto LAB_000cf19c;
            }
            *pfVar5 = fVar11;
            pfVar5 = (float *)(pfVar2);
            pfVar8 = (float *)(pfVar8 + 1);
          } while (pfVar1 != pfVar2);
        }
      }
    }
LAB_000cf19c:
    if ((int)(uVar6 << 0x1f) < 0) {
      fVar11 = local_34[(int)(uVar6 - 1) >> 1];
    }
    else {
      fVar11 = ((local_34 + ((int)__n >> 3) + -1)[1] + local_34[((int)__n >> 3) + -1]) * 0.5;
    }
    if (local_34 != (float *)0x0) {
      operator_delete(local_34);
      return fVar11;
    }
  }
  return fVar11;
}

