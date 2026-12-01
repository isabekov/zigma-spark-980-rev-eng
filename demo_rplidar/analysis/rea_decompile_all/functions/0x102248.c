// rea decompile_all
// name: FUN_00102248
// address: 0x102248
// body: available
// range: 0x102248-0x102441 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102248(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  
  iVar2 = (int)param_2 - (int)param_1;
  if (0x10f < iVar2) {
    if (param_3 != 0) {
      puVar12 = param_2;
LAB_00102272:
      iVar4 = param_1[5];
      param_3 = param_3 + -1;
      iVar2 = puVar12[-3];
      puVar11 = param_1 + (((int)puVar12 - (int)param_1 >> 4) -
                           ((int)puVar12 - (int)param_1 >> 0x1f) >> 1) * 4;
      iVar7 = puVar11[1];
      if (iVar4 < iVar7) {
        if (iVar7 < iVar2) {
          uVar1 = *param_1;
          uVar3 = param_1[1];
          uVar5 = param_1[2];
          uVar8 = param_1[3];
        }
        else {
          uVar1 = *param_1;
          uVar3 = param_1[1];
          uVar5 = param_1[2];
          uVar8 = param_1[3];
          if (iVar2 <= iVar4) goto LAB_001022a2;
LAB_00102422:
          puVar11 = puVar12 + -4;
        }
      }
      else {
        if (iVar4 < iVar2) {
          uVar1 = *param_1;
          uVar3 = param_1[1];
          uVar5 = param_1[2];
          uVar8 = param_1[3];
LAB_001022a2:
          *param_1 = param_1[4];
          param_1[1] = param_1[5];
          param_1[2] = param_1[6];
          param_1[3] = param_1[7];
          param_1[4] = uVar1;
          param_1[5] = uVar3;
          param_1[6] = uVar5;
          param_1[7] = uVar8;
          goto LAB_001022b6;
        }
        uVar1 = *param_1;
        uVar3 = param_1[1];
        uVar5 = param_1[2];
        uVar8 = param_1[3];
        if (iVar7 < iVar2) goto LAB_00102422;
      }
      uVar6 = puVar11[1];
      uVar9 = puVar11[2];
      uVar10 = puVar11[3];
      *param_1 = *puVar11;
      param_1[1] = uVar6;
      param_1[2] = uVar9;
      param_1[3] = uVar10;
      *puVar11 = uVar1;
      puVar11[1] = uVar3;
      puVar11[2] = uVar5;
      puVar11[3] = uVar8;
LAB_001022b6:
      iVar2 = param_1[1];
      puVar13 = param_1 + 8;
      puVar11 = puVar12;
      do {
        param_2 = puVar13 + -4;
        HintPreloadData(puVar13 + 0x11);
        if (iVar2 <= (int)puVar13[-3]) {
          puVar14 = puVar11 + -4;
          if (iVar2 < (int)puVar11[-3]) {
            puVar11 = puVar11 + -8;
            do {
              puVar14 = puVar11;
              puVar11 = puVar14 + -4;
            } while (iVar2 < (int)puVar14[1]);
          }
          puVar11 = puVar14;
          if (puVar11 <= param_2) goto LAB_00102310;
          uVar1 = *param_2;
          uVar3 = puVar13[-3];
          uVar8 = puVar13[-2];
          uVar9 = puVar13[-1];
          uVar5 = puVar11[1];
          uVar6 = puVar11[2];
          uVar10 = puVar11[3];
          *param_2 = *puVar11;
          puVar13[-3] = uVar5;
          puVar13[-2] = uVar6;
          puVar13[-1] = uVar10;
          *puVar11 = uVar1;
          puVar11[1] = uVar3;
          puVar11[2] = uVar8;
          puVar11[3] = uVar9;
          iVar2 = param_1[1];
        }
        puVar13 = puVar13 + 4;
      } while( true );
    }
LAB_00102338:
    iVar2 = iVar2 >> 4;
    iVar4 = iVar2 + -2 >> 1;
    puVar12 = param_1 + (iVar4 + 0xffffff9) * 4;
    do {
      HintPreloadData(puVar12);
      FUN_001016ec(param_1,iVar4,iVar2,puVar12[0x1c],puVar12[0x1d],puVar12[0x1e],puVar12[0x1f]);
      iVar7 = iVar4 + -1;
      iVar4 = iVar4 + -2;
      FUN_001016ec(param_1,iVar7,iVar2,puVar12[0x18],puVar12[0x19],puVar12[0x1a],puVar12[0x1b]);
      puVar12 = puVar12 + -8;
    } while (1 < iVar4);
    puVar12 = param_1 + iVar4 * 4;
    while( true ) {
      uVar1 = *puVar12;
      puVar11 = puVar12 + 1;
      puVar13 = puVar12 + 2;
      puVar14 = puVar12 + 3;
      puVar12 = puVar12 + -4;
      FUN_001016ec(param_1,iVar4,iVar2,uVar1,*puVar11,*puVar13,*puVar14);
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
    }
    puVar12 = param_2 + -0x1c;
    do {
      puVar11 = puVar12 + 0x18;
      HintPreloadData(puVar12);
      uVar1 = *puVar11;
      uVar3 = puVar12[0x19];
      uVar8 = puVar12[0x1a];
      uVar9 = puVar12[0x1b];
      uVar5 = param_1[1];
      uVar6 = param_1[2];
      uVar10 = param_1[3];
      *puVar11 = *param_1;
      puVar12[0x19] = uVar5;
      puVar12[0x1a] = uVar6;
      puVar12[0x1b] = uVar10;
      FUN_001016ec(param_1,0,(int)puVar11 - (int)param_1 >> 4,uVar1,uVar3,uVar8,uVar9);
      puVar12 = puVar12 + -4;
    } while (0x1f < (int)puVar11 - (int)param_1);
  }
  return;
LAB_00102310:
  FUN_00102248(param_2,puVar12,param_3,param_4);
  iVar2 = (int)param_2 - (int)param_1;
  if (iVar2 < 0x110) {
    return;
  }
  puVar12 = param_2;
  if (param_3 == 0) goto LAB_00102338;
  goto LAB_00102272;
}

