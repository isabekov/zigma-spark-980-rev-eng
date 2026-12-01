// rea decompile_all
// name: FUN_000d0bc4
// address: 0xd0bc4
// body: available
// range: 0xd0bc4-0xd0f91 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_000d0bc4(int *param_1,int *param_2,int *param_3,int param_4,int param_5,int *param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  size_t __n;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  iVar2 = (int)param_3 - (int)param_1;
  while( true ) {
    if (iVar2 < 0x10) {
      if ((param_1 != param_3) && (param_3 != param_1 + 1)) {
        __n = 4;
        iVar2 = 0;
        piVar7 = param_1 + 1;
        do {
          piVar8 = piVar7 + 1;
          iVar5 = *piVar7;
          iVar11 = *(int *)(param_5 + 4);
          iVar4 = *param_6 * 4;
          iVar10 = iVar11 + iVar5 * 8;
          fVar12 = *(float *)(iVar10 + iVar4);
          if (fVar12 < *(float *)(iVar11 + *param_1 * 8 + iVar4)) {
            if (__n != 0) {
              memmove((void *)((int)piVar7 + iVar2),param_1,__n);
            }
            *param_1 = iVar5;
          }
          else {
            iVar3 = piVar7[-1];
            if (fVar12 < *(float *)(iVar4 + iVar11 + iVar3 * 8)) {
              piVar9 = piVar8;
              piVar1 = piVar7;
              while( true ) {
                piVar7 = piVar1 + -1;
                piVar9 = piVar9 + -1;
                *piVar9 = iVar3;
                iVar3 = piVar1[-2];
                if (*(float *)(iVar11 + iVar3 * 8 + *param_6 * 4) <=
                    *(float *)(*param_6 * 4 + iVar10)) break;
                piVar1 = piVar7;
              }
            }
            *piVar7 = iVar5;
          }
          __n = __n + 4;
          iVar2 = iVar2 + -4;
          piVar7 = piVar8;
        } while (param_3 != piVar8);
      }
      return;
    }
    if (param_4 == 0) break;
    param_4 = param_4 + -1;
    iVar4 = *(int *)(param_5 + 4);
    iVar11 = iVar4 + param_1[1] * 8;
    iVar5 = *param_6 * 4;
    fVar14 = *(float *)(iVar4 + param_1[iVar2 >> 3] * 8 + iVar5);
    fVar13 = *(float *)(iVar11 + iVar5);
    fVar12 = *(float *)(iVar5 + iVar4 + param_3[-1] * 8);
    if (fVar14 <= fVar13) {
      if (fVar12 <= fVar13) {
        iVar5 = *param_1;
        if (fVar14 < fVar12) goto LAB_000d0c4e;
        goto LAB_000d0d9e;
      }
      iVar5 = *param_1;
LAB_000d0db2:
      *param_1 = param_1[1];
      param_1[1] = iVar5;
      iVar5 = param_3[-1];
    }
    else if (fVar14 < fVar12) {
      iVar5 = *param_1;
LAB_000d0d9e:
      *param_1 = param_1[iVar2 >> 3];
      param_1[iVar2 >> 3] = iVar5;
      iVar5 = param_3[-1];
      iVar11 = iVar4 + *param_1 * 8;
    }
    else {
      iVar5 = *param_1;
      if (fVar12 <= fVar13) goto LAB_000d0db2;
LAB_000d0c4e:
      *param_1 = param_3[-1];
      param_3[-1] = iVar5;
      iVar11 = iVar4 + *param_1 * 8;
    }
    iVar2 = *param_6 * 4;
    fVar12 = *(float *)(iVar11 + iVar2);
    piVar7 = param_3;
    piVar8 = param_1;
    while( true ) {
      do {
        piVar8 = piVar8 + 1;
        iVar11 = *piVar8;
      } while (*(float *)(iVar4 + iVar11 * 8 + iVar2) < fVar12);
      piVar7 = piVar7 + -1;
      while (fVar12 < *(float *)(iVar4 + iVar5 * 8 + iVar2)) {
        piVar7 = piVar7 + -1;
        iVar5 = *piVar7;
      }
      if (piVar7 <= piVar8) break;
      *piVar8 = iVar5;
      *piVar7 = iVar11;
      iVar5 = piVar7[-1];
      iVar2 = *param_6 * 4;
      fVar12 = *(float *)(iVar4 + *param_1 * 8 + iVar2);
    }
    if (param_2 < piVar8) {
      param_3 = piVar8;
    }
    else {
      param_1 = piVar8;
    }
    iVar2 = (int)param_3 - (int)param_1;
  }
  piVar7 = param_2 + 1;
  iVar2 = (int)piVar7 - (int)param_1 >> 2;
  if (7 < (int)piVar7 - (int)param_1) {
    uVar6 = iVar2 + -2 >> 1;
    if (7 < (int)uVar6) {
      piVar8 = param_1 + uVar6 + 0x3ffffff6;
      do {
        HintPreloadData(piVar8);
        FUN_000d0a80(param_1,uVar6,iVar2,piVar8[10],param_5,param_6);
        FUN_000d0a80(param_1,uVar6 - 1,iVar2,piVar8[9],param_5,param_6);
        FUN_000d0a80(param_1,uVar6 - 2,iVar2,piVar8[8],param_5,param_6);
        FUN_000d0a80(param_1,uVar6 - 3,iVar2,piVar8[7],param_5,param_6);
        FUN_000d0a80(param_1,uVar6 - 4,iVar2,piVar8[6],param_5,param_6);
        FUN_000d0a80(param_1,uVar6 - 5,iVar2,piVar8[5],param_5,param_6);
        FUN_000d0a80(param_1,uVar6 - 6,iVar2,piVar8[4],param_5,param_6);
        iVar11 = uVar6 - 7;
        uVar6 = uVar6 - 8;
        FUN_000d0a80(param_1,iVar11,iVar2,piVar8[3],param_5,param_6);
        piVar8 = piVar8 + -8;
      } while (7 < uVar6);
    }
    piVar8 = param_1 + uVar6;
    while( true ) {
      FUN_000d0a80(param_1,uVar6,iVar2,*piVar8,param_5,param_6);
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      piVar8 = piVar8 + -1;
    }
  }
  if (piVar7 < param_3) {
    iVar11 = *param_1;
    do {
      while (iVar4 = *piVar7,
            *(float *)(*param_6 * 4 + *(int *)(param_5 + 4) + iVar11 * 8) <=
            *(float *)(*(int *)(param_5 + 4) + iVar4 * 8 + *param_6 * 4)) {
        piVar7 = piVar7 + 1;
        if (param_3 <= piVar7) goto LAB_000d0f58;
      }
      piVar8 = piVar7 + 1;
      *piVar7 = iVar11;
      FUN_000d0a80(param_1,0,iVar2,iVar4,param_5,param_6);
      iVar11 = *param_1;
      piVar7 = piVar8;
    } while (piVar8 < param_3);
LAB_000d0f58:
    *param_1 = *param_2;
    *param_2 = iVar11;
  }
  else {
    iVar2 = *param_1;
    *param_1 = *param_2;
    *param_2 = iVar2;
  }
  return;
}

