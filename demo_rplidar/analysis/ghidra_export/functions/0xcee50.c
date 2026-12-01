
float FUN_000cee50(int *param_1)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  undefined4 extraout_r3;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  uint uVar11;
  size_t sVar12;
  float fVar13;
  float fVar14;
  float *local_34;
  float *local_30;
  float *local_2c;
  
  uVar8 = param_1[1] - *param_1;
  if ((int)uVar8 < 0x14) {
    fVar13 = 0.1;
  }
  else {
    local_34 = (float *)((float *)0x0);
    local_30 = (float *)((float *)0x0);
    local_2c = (float *)((float *)0x0);
    local_34 = (float *)(operator_new(uVar8));
    pfVar10 = (float *)((float *)((int)local_34 + uVar8));
    local_2c = (float *)(pfVar10);
    memset(local_34,0,uVar8);
    local_30 = (float *)(pfVar10);
    FUN_000956e0((int *)((int *)&local_34),(int *)(param_1));
    pfVar1 = (float *)(local_30);
    pfVar10 = (float *)(local_34);
    if (local_30 == local_34) {
    }
    else {
      iVar9 = (int)local_30 - (int)local_34;
      FUN_000cec5c((float *)(local_34),(float *)(local_30),(int)((0x1f - LZCOUNT(iVar9 >> 2)) * 2),(undefined4)(extraout_r3));
      if (iVar9 < 0x44) {
        if (pfVar1 != pfVar10 + 1) {
          sVar12 = 4;
          pfVar2 = (float *)(pfVar10 + 1);
          pfVar5 = (float *)(pfVar10);
          do {
            fVar14 = *pfVar2;
            pfVar7 = (float *)(pfVar2 + 1);
            if (fVar14 < *pfVar10) {
              if (sVar12 != 0) {
                memmove((void *)((4 - sVar12) + (int)pfVar2),pfVar10,sVar12);
              }
              *pfVar10 = fVar14;
            }
            else {
              fVar13 = *pfVar5;
              if (fVar14 < fVar13) {
                pfVar2 = (float *)(pfVar5);
                pfVar6 = (float *)(pfVar7);
                while( true ) {
                  pfVar6 = (float *)(pfVar6 + -1);
                  *pfVar6 = fVar13;
                  fVar13 = pfVar2[-1];
                  if (fVar13 <= fVar14) break;
                  pfVar2 = (float *)(pfVar2 + -1);
                }
              }
              *pfVar2 = fVar14;
            }
            pfVar5 = (float *)(pfVar5 + 1);
            sVar12 = sVar12 + 4;
            pfVar2 = (float *)(pfVar7);
          } while (pfVar1 != pfVar7);
        }
      }
      else {
        sVar12 = 4;
        pfVar2 = (float *)(pfVar10 + 1);
        pfVar5 = (float *)(pfVar10);
        do {
          fVar14 = *pfVar2;
          pfVar7 = (float *)(pfVar2 + 1);
          if (fVar14 < *pfVar10) {
            memmove((void *)((4 - sVar12) + (int)pfVar2),pfVar10,sVar12);
            *pfVar10 = fVar14;
          }
          else {
            fVar13 = *pfVar5;
            if (fVar14 < fVar13) {
              pfVar2 = (float *)(pfVar5);
              pfVar6 = (float *)(pfVar7);
              while( true ) {
                pfVar6 = (float *)(pfVar6 + -1);
                *pfVar6 = fVar13;
                fVar13 = pfVar2[-1];
                if (fVar13 <= fVar14) break;
                pfVar2 = (float *)(pfVar2 + -1);
              }
            }
            *pfVar2 = fVar14;
          }
          pfVar5 = (float *)(pfVar5 + 1);
          sVar12 = sVar12 + 4;
          pfVar2 = (float *)(pfVar7);
        } while (pfVar10 + 0x10 != pfVar7);
        if (pfVar1 != pfVar10 + 0x10) {
          pfVar10 = (float *)(pfVar10 + 0xf);
          do {
            while( true ) {
              fVar14 = *pfVar7;
              pfVar2 = (float *)(pfVar7 + 1);
              fVar13 = *pfVar10;
              if (fVar13 <= fVar14) break;
              pfVar5 = (float *)(pfVar2);
              pfVar7 = (float *)(pfVar10);
              while( true ) {
                pfVar5 = (float *)(pfVar5 + -1);
                *pfVar5 = fVar13;
                fVar13 = pfVar7[-1];
                if (fVar13 <= fVar14) break;
                pfVar7 = (float *)(pfVar7 + -1);
              }
              *pfVar7 = fVar14;
              pfVar7 = (float *)(pfVar2);
              pfVar10 = (float *)(pfVar10 + 1);
              if (pfVar1 == pfVar2) goto LAB_000cef22;
            }
            *pfVar7 = fVar14;
            pfVar7 = (float *)(pfVar2);
            pfVar10 = (float *)(pfVar10 + 1);
          } while (pfVar1 != pfVar2);
        }
      }
LAB_000cef22:
      pfVar10 = (float *)(local_30);
    }
    uVar11 = (int)pfVar10 - (int)local_34 >> 2;
    uVar8 = (int)pfVar10 - (int)local_34 >> 0x1f;
    iVar9 = (int)(uVar11 - uVar8) >> 1;
    if (iVar9 << 0x1f < 0) {
      fVar14 = local_34[(iVar9 + -1) / 2];
    }
    else {
      uVar8 = uVar11 + 3 & uVar8;
      if (uVar11 < 0xfffffffd) {
        uVar8 = uVar11;
      }
      pfVar10 = (float *)((float *)(((uVar8 & 0xfffffffc) - 4) + (int)local_34));
      fVar14 = (pfVar10[1] + *pfVar10) * 0.5;
    }
    if ((int)(uVar11 << 0x1f) < 0) {
      iVar9 = iVar9 + 1;
    }
    iVar4 = (uVar11 - 1) - iVar9;
    iVar3 = iVar4 + 1;
    if (iVar3 * -0x80000000 < 0) {
      fVar13 = local_34[iVar9 + iVar4 / 2];
    }
    else {
      fVar13 = ((local_34 + iVar9 + iVar3 / 2)[-1] + local_34[iVar9 + iVar3 / 2]) * 0.5;
    }
    fVar13 = fVar13 - fVar14;
    if (local_34 != (float *)0x0) {
      operator_delete(local_34);
      return fVar13;
    }
  }
  return fVar13;
}

