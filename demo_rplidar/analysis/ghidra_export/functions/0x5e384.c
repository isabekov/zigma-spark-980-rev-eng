
undefined4
FUN_0005e384(uint param_1,uint param_2,int param_3,int param_4,int param_5,short param_6,
            short param_7,int *param_8,short *param_9,short *param_10,int *param_11,int *param_12,
            int param_13)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  void *pvVar4;
  char cVar5;
  uint uVar6;
  int *piVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  char *pcVar13;
  short sVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  short sVar18;
  int local_50;
  uint local_48;
  short local_44;
  char *local_30;
  
  iVar16 = (int)param_6;
  iVar9 = (int)param_7;
  *param_8 = 0;
  bVar17 = SBORROW4(param_2,iVar9);
  iVar15 = param_2 - iVar9;
  if ((int)param_2 < iVar9) {
    bVar17 = SBORROW4(param_1,iVar16);
    iVar15 = param_1 - iVar16;
  }
  *param_11 = 0;
  *param_12 = 0;
  if (iVar15 < 0 != bVar17) {
    uVar10 = param_1 & ~((int)param_1 >> 0x1f);
    uVar6 = param_2 & ~((int)param_2 >> 0x1f);
    sVar18 = (short)uVar10;
    if (iVar16 < (int)(uVar10 + param_3)) {
      param_3 = (int)(short)(param_6 - sVar18);
    }
    local_50 = param_4;
    if (iVar9 < (int)(uVar6 + param_4)) {
      local_50 = (int)(short)(param_7 - (short)param_4);
    }
    iVar15 = local_50;
    if (0 < local_50) {
      iVar15 = param_3;
    }
    if (0 < iVar15) {
      iVar15 = 0;
      sVar1 = (short)param_3;
      psVar3 = (short *)(calloc((int)sVar1 * (int)(short)local_50 * 2,1));
      *param_8 = (int)psVar3;
      if (psVar3 == (short *)0x0) {
        fprintf(stderr,"Out of memory,%d",0);
        return 0;
      }
      local_44 = (short)uVar6;
      local_48 = 0;
      *param_9 = sVar1;
      *param_10 = (short)local_50;
      pcVar11 = (char *)((char *)(param_5 + (int)param_6 * (int)local_44 + uVar10));
      sVar2 = 1;
      local_30 = (char *)(pcVar11);
      do {
        pcVar13 = (char *)(local_30);
        do {
          uVar6 = (uint)(short)((short)pcVar13 - (short)local_30);
          if (*pcVar13 != '\0') {
            if (iVar15 == 0) {
              bVar17 = true;
            }
            else {
              bVar17 = pcVar13[-iVar16] == '\0';
            }
            sVar14 = *psVar3;
            if (iVar15 < local_50 + -1) {
              cVar5 = pcVar13[iVar16];
              sVar8 = psVar3[param_3];
            }
            else {
              cVar5 = '\0';
              sVar8 = -1;
            }
            if (sVar14 != 0) {
              bVar17 = false;
            }
            if (bVar17) {
              pvVar4 = (void *)(realloc((void *)*param_11,(*param_12 + 1) * 0x18));
              if (pvVar4 == (void *)0x0) {
                fprintf(stderr,"Out of memory,%d",0);
                free((void *)*param_8);
                return 0;
              }
              iVar9 = *param_12;
              *(undefined4 *)((int)pvVar4 + iVar9 * 0x18) = 0;
              *(undefined4 *)((int)pvVar4 + iVar9 * 0x18 + 4) = 0;
              *(undefined4 *)((int)pvVar4 + iVar9 * 0x18 + 8) = 0;
              *(undefined4 *)((int)pvVar4 + iVar9 * 0x18 + 0xc) = 0;
              *(undefined4 *)((int)pvVar4 + iVar9 * 0x18 + 0x10) = 0;
              *(undefined4 *)((int)pvVar4 + iVar9 * 0x18 + 0x14) = 0;
              iVar9 = *param_12;
              *param_11 = (int)pvVar4;
              iVar12 = *param_8;
              *param_12 = iVar9 + 1;
              iVar9 = (iVar9 + 1) * 0x18;
              *(short *)((int)pvVar4 + iVar9 + -0x18) = sVar2;
              FUN_0005d9b8((int)(1),(undefined2)(sVar2),(uint)(uVar6),(uint)(local_48),(short)(sVar18),(short)(local_44),(short)(sVar1),(short)((short)local_50),(int)((int)pcVar11)
                           ,(short)(param_6),(int)(iVar12),(int *)((int *)((int)pvVar4 + iVar9 + -0x14)));
              sVar2 = sVar2 + 1;
            }
            else if (cVar5 == '\0' && sVar8 == 0) {
              if (sVar14 == 0) {
                sVar14 = psVar3[-1];
              }
              if (0 < sVar14) {
                iVar9 = sVar14 * 0x18 + -0x18 + *param_11;
                if (param_13 == 0) {
                  *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + 1;
                  piVar7 = (int *)((int *)0x0);
                }
                else {
                  pvVar4 = (void *)(realloc(*(void **)(iVar9 + 0x10),(*(int *)(iVar9 + 0x14) + 1) * 0xc));
                  if (pvVar4 == (void *)0x0) {
                    fprintf(stderr,"Out of memory,%d",0);
                    free((void *)*param_8);
                    return 0;
                  }
                  iVar12 = *(int *)(iVar9 + 0x14);
                  *(undefined4 *)((int)pvVar4 + iVar12 * 0xc) = 0;
                  *(undefined4 *)((int)pvVar4 + iVar12 * 0xc + 4) = 0;
                  *(undefined4 *)((int)pvVar4 + iVar12 * 0xc + 8) = 0;
                  *(void **)(iVar9 + 0x10) = (void *)(pvVar4);
                  iVar12 = *(int *)(iVar9 + 0x14) + 1;
                  *(int *)(iVar9 + 0x14) = iVar12;
                  piVar7 = (int *)((int *)((int)pvVar4 + iVar12 * 0xc + -0xc));
                }
                FUN_0005d9b8((int)(0),(undefined2)(sVar14),(uint)(uVar6),(uint)(local_48),(short)(sVar18),(short)(local_44),(short)(sVar1),(short)((short)local_50),
                             (int)((int)pcVar11),(short)(param_6),(int)(*param_8),(int *)(piVar7));
              }
            }
            else if (sVar14 == 0) {
              sVar14 = 0;
              if (uVar6 != 0) {
                sVar14 = psVar3[-1];
              }
              *psVar3 = sVar14;
            }
          }
          pcVar13 = (char *)(pcVar13 + 1);
          psVar3 = (short *)(psVar3 + 1);
        } while ((short)((short)pcVar13 - (short)local_30) < param_3);
        iVar15 = iVar15 + 1;
        local_30 = (char *)(local_30 + iVar16);
        local_48 = (uint)(short)iVar15;
      } while ((int)local_48 < local_50);
    }
  }
  return 1;
}

