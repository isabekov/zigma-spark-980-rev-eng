// rea decompile_all
// name: FUN_0005e384
// address: 0x5e384
// body: available
// range: 0x5e384-0x5e67d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0005e384(uint param_1,uint param_2,int param_3,int param_4,int param_5,short param_6,
            short param_7,undefined4 *param_8,short *param_9,short *param_10,int *param_11,
            int *param_12,int param_13)

{
  short *psVar1;
  void *pvVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  bool bVar15;
  int local_50;
  int local_4c;
  int local_48;
  short local_44;
  char *local_30;
  
  iVar13 = (int)param_6;
  iVar5 = (int)param_7;
  *param_8 = 0;
  bVar15 = SBORROW4(param_2,iVar5);
  iVar12 = param_2 - iVar5;
  if ((int)param_2 < iVar5) {
    bVar15 = SBORROW4(param_1,iVar13);
    iVar12 = param_1 - iVar13;
  }
  *param_11 = 0;
  *param_12 = 0;
  if (iVar12 < 0 != bVar15) {
    param_1 = param_1 & ~((int)param_1 >> 0x1f);
    param_2 = param_2 & ~((int)param_2 >> 0x1f);
    if (iVar13 < (int)(param_1 + param_3)) {
      param_3 = (int)(short)(param_6 - (short)param_1);
    }
    local_50 = param_4;
    if (iVar5 < (int)(param_2 + param_4)) {
      local_50 = (int)(short)(param_7 - (short)param_4);
    }
    iVar12 = local_50;
    if (0 < local_50) {
      iVar12 = param_3;
    }
    if (0 < iVar12) {
      iVar12 = 0;
      psVar1 = calloc((int)(short)param_3 * (int)(short)local_50 * 2,1);
      *param_8 = psVar1;
      if (psVar1 == (short *)0x0) {
        fprintf(stderr,"Out of memory,%d",0);
        return 0;
      }
      local_44 = (short)param_2;
      local_48 = 0;
      *param_9 = (short)param_3;
      *param_10 = (short)local_50;
      pcVar7 = (char *)(param_5 + (int)param_6 * (int)local_44 + param_1);
      local_4c = 1;
      local_30 = pcVar7;
      do {
        pcVar9 = local_30;
        do {
          iVar5 = (int)(short)((short)pcVar9 - (short)local_30);
          if (*pcVar9 != '\0') {
            if (iVar12 == 0) {
              bVar15 = true;
            }
            else {
              bVar15 = pcVar9[-iVar13] == '\0';
            }
            sVar10 = *psVar1;
            iVar11 = (int)sVar10;
            if (iVar12 < local_50 + -1) {
              cVar3 = pcVar9[iVar13];
              sVar4 = psVar1[param_3];
            }
            else {
              cVar3 = '\0';
              sVar4 = -1;
            }
            if (iVar11 != 0) {
              bVar15 = false;
            }
            if (bVar15) {
              pvVar2 = realloc((void *)*param_11,(*param_12 + 1) * 0x18);
              if (pvVar2 == (void *)0x0) {
                fprintf(stderr,"Out of memory,%d",0);
                free((void *)*param_8);
                return 0;
              }
              iVar11 = *param_12;
              *(undefined4 *)((int)pvVar2 + iVar11 * 0x18) = 0;
              *(undefined4 *)((int)pvVar2 + iVar11 * 0x18 + 4) = 0;
              *(undefined4 *)((int)pvVar2 + iVar11 * 0x18 + 8) = 0;
              *(undefined4 *)((int)pvVar2 + iVar11 * 0x18 + 0xc) = 0;
              *(undefined4 *)((int)pvVar2 + iVar11 * 0x18 + 0x10) = 0;
              *(undefined4 *)((int)pvVar2 + iVar11 * 0x18 + 0x14) = 0;
              iVar11 = *param_12;
              *param_11 = (int)pvVar2;
              uVar14 = *param_8;
              *param_12 = iVar11 + 1;
              iVar11 = (iVar11 + 1) * 0x18;
              *(short *)((int)pvVar2 + iVar11 + -0x18) = (short)local_4c;
              FUN_0005d9b8(1,local_4c,iVar5,local_48,param_1,param_2,param_3,local_50,pcVar7,iVar13,
                           uVar14,(int)pvVar2 + iVar11 + -0x14);
              local_4c = (int)(short)((short)local_4c + 1);
            }
            else if (cVar3 == '\0' && sVar4 == 0) {
              if (iVar11 == 0) {
                iVar11 = (int)psVar1[-1];
              }
              if (0 < iVar11) {
                iVar6 = (short)iVar11 * 0x18 + -0x18 + *param_11;
                if (param_13 == 0) {
                  *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + 1;
                  iVar6 = 0;
                }
                else {
                  pvVar2 = realloc(*(void **)(iVar6 + 0x10),(*(int *)(iVar6 + 0x14) + 1) * 0xc);
                  if (pvVar2 == (void *)0x0) {
                    fprintf(stderr,"Out of memory,%d",0);
                    free((void *)*param_8);
                    return 0;
                  }
                  iVar8 = *(int *)(iVar6 + 0x14);
                  *(undefined4 *)((int)pvVar2 + iVar8 * 0xc) = 0;
                  *(undefined4 *)((int)pvVar2 + iVar8 * 0xc + 4) = 0;
                  *(undefined4 *)((int)pvVar2 + iVar8 * 0xc + 8) = 0;
                  *(void **)(iVar6 + 0x10) = pvVar2;
                  iVar8 = *(int *)(iVar6 + 0x14) + 1;
                  *(int *)(iVar6 + 0x14) = iVar8;
                  iVar6 = (int)pvVar2 + iVar8 * 0xc + -0xc;
                }
                FUN_0005d9b8(0,iVar11,iVar5,local_48,param_1,param_2,param_3,local_50,pcVar7,iVar13,
                             *param_8,iVar6);
              }
            }
            else if (iVar11 == 0) {
              if (iVar5 != 0) {
                sVar10 = psVar1[-1];
              }
              *psVar1 = sVar10;
            }
          }
          pcVar9 = pcVar9 + 1;
          psVar1 = psVar1 + 1;
        } while ((short)((short)pcVar9 - (short)local_30) < param_3);
        iVar12 = iVar12 + 1;
        local_30 = local_30 + iVar13;
        local_48 = (int)(short)iVar12;
      } while (local_48 < local_50);
    }
  }
  return 1;
}

