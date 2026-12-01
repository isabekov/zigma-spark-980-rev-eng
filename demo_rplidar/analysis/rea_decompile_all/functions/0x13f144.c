// rea decompile_all
// name: FUN_0013f144
// address: 0x13f144
// body: available
// range: 0x13f144-0x13f3e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0013f144(undefined4 *param_1,undefined4 *param_2,int param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 *local_58;
  int local_54;
  
  iVar13 = (int)param_2 - (int)param_1;
  if (0x21f < iVar13) {
    local_58 = param_2;
    if (param_3 != 0) {
      local_58 = param_2;
      local_54 = param_3;
LAB_0013f170:
      fVar19 = (float)param_1[0xc];
      local_54 = local_54 + -1;
      puVar14 = param_1 + (((int)local_58 - (int)param_1 >> 5) -
                           ((int)local_58 - (int)param_1 >> 0x1f) >> 1) * 8;
      fVar18 = (float)local_58[-4];
      fVar20 = (float)puVar14[4];
      if (fVar20 <= fVar19) {
        if (fVar19 < fVar18) goto LAB_0013f1ba;
        if (fVar20 < fVar18) goto LAB_0013f3a0;
LAB_0013f390:
        uVar1 = *param_1;
        uVar3 = param_1[1];
        uVar6 = param_1[2];
        uVar9 = param_1[3];
      }
      else {
        if (fVar20 < fVar18) goto LAB_0013f390;
        if (fVar19 < fVar18) {
LAB_0013f3a0:
          uVar1 = *param_1;
          uVar6 = param_1[1];
          uVar4 = param_1[2];
          uVar8 = param_1[3];
          uVar3 = param_1[4];
          uVar9 = param_1[5];
          uVar5 = param_1[6];
          uVar10 = param_1[7];
          uVar2 = local_58[-7];
          uVar7 = local_58[-6];
          uVar11 = local_58[-5];
          *param_1 = local_58[-8];
          param_1[1] = uVar2;
          param_1[2] = uVar7;
          param_1[3] = uVar11;
          uVar2 = local_58[-3];
          uVar7 = local_58[-2];
          uVar11 = local_58[-1];
          param_1[4] = local_58[-4];
          param_1[5] = uVar2;
          param_1[6] = uVar7;
          param_1[7] = uVar11;
          local_58[-8] = uVar1;
          local_58[-7] = uVar6;
          local_58[-6] = uVar4;
          local_58[-5] = uVar8;
          local_58[-4] = uVar3;
          local_58[-3] = uVar9;
          local_58[-2] = uVar5;
          local_58[-1] = uVar10;
          goto LAB_0013f1f6;
        }
LAB_0013f1ba:
        puVar14 = param_1 + 8;
        uVar1 = *param_1;
        uVar3 = param_1[1];
        uVar6 = param_1[2];
        uVar9 = param_1[3];
      }
      uVar2 = param_1[4];
      uVar4 = param_1[5];
      uVar7 = param_1[6];
      uVar10 = param_1[7];
      uVar5 = puVar14[1];
      uVar8 = puVar14[2];
      uVar11 = puVar14[3];
      *param_1 = *puVar14;
      param_1[1] = uVar5;
      param_1[2] = uVar8;
      param_1[3] = uVar11;
      uVar5 = puVar14[5];
      uVar8 = puVar14[6];
      uVar11 = puVar14[7];
      param_1[4] = puVar14[4];
      param_1[5] = uVar5;
      param_1[6] = uVar8;
      param_1[7] = uVar11;
      *puVar14 = uVar1;
      puVar14[1] = uVar3;
      puVar14[2] = uVar6;
      puVar14[3] = uVar9;
      puVar14[4] = uVar2;
      puVar14[5] = uVar4;
      puVar14[6] = uVar7;
      puVar14[7] = uVar10;
LAB_0013f1f6:
      fVar18 = (float)param_1[4];
      puVar14 = local_58;
      puVar16 = param_1 + 0x10;
      do {
        puVar15 = puVar16 + -8;
        HintPreloadData(puVar16 + 0x24);
        if (fVar18 <= (float)puVar16[-4]) {
          puVar12 = puVar14 + -8;
          if (fVar18 < (float)puVar14[-4]) {
            puVar14 = puVar14 + -0x10;
            do {
              puVar12 = puVar14;
              puVar14 = puVar12 + -8;
            } while (fVar18 < (float)puVar12[4]);
          }
          puVar14 = puVar12;
          if (puVar14 <= puVar15) goto LAB_0013f288;
          uVar1 = *puVar15;
          uVar6 = puVar16[-7];
          uVar4 = puVar16[-6];
          uVar8 = puVar16[-5];
          uVar3 = puVar16[-4];
          uVar9 = puVar16[-3];
          uVar5 = puVar16[-2];
          uVar10 = puVar16[-1];
          uVar2 = puVar14[1];
          uVar7 = puVar14[2];
          uVar11 = puVar14[3];
          *puVar15 = *puVar14;
          puVar16[-7] = uVar2;
          puVar16[-6] = uVar7;
          puVar16[-5] = uVar11;
          uVar2 = puVar14[5];
          uVar7 = puVar14[6];
          uVar11 = puVar14[7];
          puVar16[-4] = puVar14[4];
          puVar16[-3] = uVar2;
          puVar16[-2] = uVar7;
          puVar16[-1] = uVar11;
          *puVar14 = uVar1;
          puVar14[1] = uVar6;
          puVar14[2] = uVar4;
          puVar14[3] = uVar8;
          puVar14[4] = uVar3;
          puVar14[5] = uVar9;
          puVar14[6] = uVar5;
          puVar14[7] = uVar10;
          fVar18 = (float)param_1[4];
        }
        puVar16 = puVar16 + 8;
      } while( true );
    }
LAB_0013f2ac:
    iVar17 = (iVar13 >> 5) + -2 >> 1;
    puVar14 = param_1 + (iVar17 + 0x7fffff9) * 8;
    while( true ) {
      HintPreloadData(puVar14);
      FUN_0013ef0c(param_1,iVar17,iVar13 >> 5,puVar14[0x38],puVar14[0x39],puVar14[0x3a],
                   puVar14[0x3b],puVar14[0x3c],puVar14[0x3d],puVar14[0x3e],puVar14[0x3f]);
      if (iVar17 == 0) break;
      iVar17 = iVar17 + -1;
      puVar14 = puVar14 + -8;
    }
    puVar14 = local_58 + -0x38;
    do {
      uVar1 = puVar14[0x30];
      uVar6 = puVar14[0x31];
      uVar4 = puVar14[0x32];
      uVar8 = puVar14[0x33];
      HintPreloadData(puVar14);
      iVar13 = (int)(puVar14 + 0x30) - (int)param_1;
      uVar3 = puVar14[0x34];
      uVar9 = puVar14[0x35];
      uVar5 = puVar14[0x36];
      uVar10 = puVar14[0x37];
      uVar2 = param_1[1];
      uVar7 = param_1[2];
      uVar11 = param_1[3];
      puVar14[0x30] = *param_1;
      puVar14[0x31] = uVar2;
      puVar14[0x32] = uVar7;
      puVar14[0x33] = uVar11;
      uVar2 = param_1[5];
      uVar7 = param_1[6];
      uVar11 = param_1[7];
      puVar14[0x34] = param_1[4];
      puVar14[0x35] = uVar2;
      puVar14[0x36] = uVar7;
      puVar14[0x37] = uVar11;
      FUN_0013ef0c(param_1,0,iVar13 >> 5,uVar1,uVar6,uVar4,uVar8,uVar3,uVar9,uVar5,uVar10);
      puVar14 = puVar14 + -8;
    } while (0x3f < iVar13);
  }
  return;
LAB_0013f288:
  iVar13 = (int)puVar15 - (int)param_1;
  FUN_0013f144(puVar15,local_58,local_54,param_4);
  if (iVar13 < 0x220) {
    return;
  }
  local_58 = puVar15;
  if (local_54 == 0) goto LAB_0013f2ac;
  goto LAB_0013f170;
}

