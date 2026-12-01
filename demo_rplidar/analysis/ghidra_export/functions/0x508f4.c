
undefined4
FUN_000508f4(undefined4 param_1,int param_2,int *param_3,int *param_4,int *param_5,int *param_6,
            int param_7)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int local_44;
  
  cVar2 = (char)param_5[1];
  pfVar5 = (float *)((float *)(*param_3 + *param_5 * 0x10));
  if (cVar2 == '\0') {
    pfVar5 = (float *)(pfVar5 + 2);
  }
  iVar3 = *param_4;
  if (param_7 < param_4[1] - iVar3 >> 4) {
    iVar7 = param_7 << 4;
    fVar9 = -1.0;
    local_44 = 0;
    while( true ) {
      pfVar4 = (float *)((float *)(iVar3 + iVar7));
      if (cVar2 == '\0') {
        pfVar4 = (float *)(pfVar4 + 2);
      }
      iVar3 = FUN_00050588((undefined4)(param_1),(int)(param_2),(int)((int)*pfVar5),(int)((int)pfVar5[1]),(int)((int)*pfVar4),(int)((int)pfVar4[1]));
      fVar8 = (pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1]) +
              (*pfVar5 - *pfVar4) * (*pfVar5 - *pfVar4);
      fVar10 = SQRT(fVar8);
      if (fVar8 < 0.0) {
        sqrtf(fVar8);
      }
      if (iVar3 == 0) {
        if (fVar10 < fVar9) {
          fVar9 = fVar10;
          local_44 = param_7;
        }
        else if (fVar9 < 0.0) {
          fVar9 = fVar10;
          local_44 = param_7;
        }
      }
      iVar3 = *param_4;
      param_7 = param_7 + 1;
      iVar7 = iVar7 + 0x10;
      if (param_4[1] - iVar3 >> 4 <= param_7) break;
      cVar2 = (char)param_5[1];
    }
    if (0.0 <= fVar9) {
      iVar7 = *param_3;
      iVar3 = param_3[1] - iVar7;
      if (0xf < iVar3) {
        iVar6 = 0;
        bVar1 = true;
        do {
          if (*param_5 != iVar6) {
            pfVar5 = (float *)((float *)(iVar7 + iVar6 * 0x10));
            if ((char)param_5[1] == '\0') {
              pfVar5 = (float *)(pfVar5 + 2);
              pfVar4 = (float *)((float *)(*param_4 + local_44 * 0x10 + 8));
            }
            else {
              pfVar4 = (float *)((float *)(*param_4 + local_44 * 0x10));
            }
            iVar3 = FUN_00050588((undefined4)(param_1),(int)(param_2),(int)((int)*pfVar4),(int)((int)pfVar4[1]),(int)((int)*pfVar5),
                                 (int)((int)pfVar5[1]));
            fVar8 = (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1]) +
                    (*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5);
            if (fVar8 < 0.0) {
              sqrtf(fVar8);
            }
            if (iVar3 == 0) {
              iVar7 = *param_3;
              iVar3 = param_3[1] - iVar7;
              if (SQRT(fVar8) < fVar9) {
                bVar1 = false;
              }
            }
            else {
              iVar7 = *param_3;
              iVar3 = param_3[1] - iVar7;
            }
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar3 >> 4);
        if (!bVar1) {
          return 0;
        }
      }
      *(char *)(param_6 + 1) = (char)param_5[1];
      *param_6 = local_44;
      return 1;
    }
  }
  return 0;
}

