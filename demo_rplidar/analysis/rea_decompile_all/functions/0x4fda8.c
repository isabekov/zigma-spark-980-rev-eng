// rea decompile_all
// name: FUN_0004fda8
// address: 0x4fda8
// body: available
// range: 0x4fda8-0x4ffef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0004fda8(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  iVar2 = (int)param_2 - (int)param_1;
  if (0x10f < iVar2) {
    if (param_3 != 0) {
      puVar12 = param_2;
LAB_0004fdd2:
      fVar16 = (float)param_1[5];
      param_3 = param_3 + -1;
      fVar15 = (float)puVar12[-3];
      puVar11 = param_1 + (((int)puVar12 - (int)param_1 >> 4) -
                           ((int)puVar12 - (int)param_1 >> 0x1f) >> 1) * 4;
      fVar17 = (float)puVar11[1];
      if (fVar17 <= fVar16) {
        if (fVar16 < fVar15) {
          uVar1 = *param_1;
          uVar3 = param_1[1];
          uVar5 = param_1[2];
          uVar7 = param_1[3];
LAB_0004fe18:
          *param_1 = param_1[4];
          param_1[1] = param_1[5];
          param_1[2] = param_1[6];
          param_1[3] = param_1[7];
          param_1[4] = uVar1;
          param_1[5] = uVar3;
          param_1[6] = uVar5;
          param_1[7] = uVar7;
          goto LAB_0004fe2c;
        }
        uVar1 = *param_1;
        uVar3 = param_1[1];
        uVar5 = param_1[2];
        uVar7 = param_1[3];
        if (fVar17 < fVar15) goto LAB_0004ffd0;
      }
      else if (fVar17 < fVar15) {
        uVar1 = *param_1;
        uVar3 = param_1[1];
        uVar5 = param_1[2];
        uVar7 = param_1[3];
      }
      else {
        uVar1 = *param_1;
        uVar3 = param_1[1];
        uVar5 = param_1[2];
        uVar7 = param_1[3];
        if (fVar15 <= fVar16) goto LAB_0004fe18;
LAB_0004ffd0:
        puVar11 = puVar12 + -4;
      }
      uVar6 = puVar11[1];
      uVar8 = puVar11[2];
      uVar9 = puVar11[3];
      *param_1 = *puVar11;
      param_1[1] = uVar6;
      param_1[2] = uVar8;
      param_1[3] = uVar9;
      *puVar11 = uVar1;
      puVar11[1] = uVar3;
      puVar11[2] = uVar5;
      puVar11[3] = uVar7;
LAB_0004fe2c:
      fVar15 = (float)param_1[1];
      puVar13 = param_1 + 8;
      puVar11 = puVar12;
      do {
        param_2 = puVar13 + -4;
        HintPreloadData(puVar13 + 0x11);
        if (fVar15 <= (float)puVar13[-3]) {
          puVar14 = puVar11 + -4;
          if (fVar15 < (float)puVar11[-3]) {
            puVar11 = puVar11 + -8;
            do {
              puVar14 = puVar11;
              puVar11 = puVar14 + -4;
            } while (fVar15 < (float)puVar14[1]);
          }
          puVar11 = puVar14;
          if (puVar11 <= param_2) goto LAB_0004fe9e;
          uVar1 = *param_2;
          uVar3 = puVar13[-3];
          uVar7 = puVar13[-2];
          uVar8 = puVar13[-1];
          uVar5 = puVar11[1];
          uVar6 = puVar11[2];
          uVar9 = puVar11[3];
          *param_2 = *puVar11;
          puVar13[-3] = uVar5;
          puVar13[-2] = uVar6;
          puVar13[-1] = uVar9;
          *puVar11 = uVar1;
          puVar11[1] = uVar3;
          puVar11[2] = uVar7;
          puVar11[3] = uVar8;
          fVar15 = (float)param_1[1];
        }
        puVar13 = puVar13 + 4;
      } while( true );
    }
LAB_0004fec6:
    iVar2 = iVar2 >> 4;
    iVar10 = iVar2 + -2 >> 1;
    puVar12 = param_1 + (iVar10 + 0xffffff9) * 4;
    do {
      HintPreloadData(puVar12);
      FUN_0004f874(puVar12[0x1c],puVar12[0x1d],puVar12[0x1e],puVar12[0x1f],param_1,iVar10,iVar2);
      iVar4 = iVar10 + -1;
      iVar10 = iVar10 + -2;
      FUN_0004f874(puVar12[0x18],puVar12[0x19],puVar12[0x1a],puVar12[0x1b],param_1,iVar4,iVar2);
      puVar12 = puVar12 + -8;
    } while (1 < iVar10);
    puVar12 = param_1 + iVar10 * 4;
    while( true ) {
      uVar1 = *puVar12;
      puVar11 = puVar12 + 1;
      puVar13 = puVar12 + 2;
      puVar14 = puVar12 + 3;
      puVar12 = puVar12 + -4;
      FUN_0004f874(uVar1,*puVar11,*puVar13,*puVar14,param_1,iVar10,iVar2);
      if (iVar10 == 0) break;
      iVar10 = iVar10 + -1;
    }
    puVar12 = param_2 + -0x1c;
    do {
      puVar11 = puVar12 + 0x18;
      HintPreloadData(puVar12);
      uVar1 = *puVar11;
      uVar3 = puVar12[0x19];
      uVar7 = puVar12[0x1a];
      uVar8 = puVar12[0x1b];
      uVar5 = param_1[1];
      uVar6 = param_1[2];
      uVar9 = param_1[3];
      *puVar11 = *param_1;
      puVar12[0x19] = uVar5;
      puVar12[0x1a] = uVar6;
      puVar12[0x1b] = uVar9;
      FUN_0004f874(uVar1,uVar3,uVar7,uVar8,param_1,0,(int)puVar11 - (int)param_1 >> 4);
      puVar12 = puVar12 + -4;
    } while (0x1f < (int)puVar11 - (int)param_1);
  }
  return;
LAB_0004fe9e:
  FUN_0004fda8(param_2,puVar12,param_3,param_4);
  iVar2 = (int)param_2 - (int)param_1;
  if (iVar2 < 0x110) {
    return;
  }
  puVar12 = param_2;
  if (param_3 == 0) goto LAB_0004fec6;
  goto LAB_0004fdd2;
}

