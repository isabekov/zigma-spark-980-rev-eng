// rea decompile_all
// name: FUN_00132af8
// address: 0x132af8
// body: available
// range: 0x132af8-0x132d4d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00132af8(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  iVar1 = (int)param_2 - (int)param_1;
  if (0x87 < iVar1) {
    if (param_3 != 0) {
      puVar9 = param_2;
LAB_00132b1a:
      fVar12 = (float)param_1[3];
      param_3 = param_3 + -1;
      fVar11 = (float)puVar9[-1];
      iVar1 = ((int)puVar9 - (int)param_1 >> 3) - ((int)puVar9 - (int)param_1 >> 0x1f) >> 1;
      fVar13 = (float)param_1[iVar1 * 2 + 1];
      if (fVar12 <= fVar13) {
        if (fVar12 <= fVar11) {
          if (fVar11 < fVar13) goto LAB_00132b5a;
          goto LAB_00132cb0;
        }
      }
      else {
        if (fVar11 < fVar13) {
LAB_00132cb0:
          uVar4 = *param_1;
          uVar6 = param_1[1];
          *param_1 = param_1[iVar1 * 2];
          param_1[iVar1 * 2] = uVar4;
          param_1[1] = fVar13;
          param_1[iVar1 * 2 + 1] = uVar6;
          fVar12 = (float)param_1[1];
          fVar13 = (float)puVar9[-1];
          goto LAB_00132b76;
        }
        if (fVar11 < fVar12) {
LAB_00132b5a:
          uVar6 = *param_1;
          fVar13 = (float)param_1[1];
          *param_1 = puVar9[-2];
          puVar9[-2] = uVar6;
          param_1[1] = fVar11;
          puVar9[-1] = fVar13;
          fVar12 = (float)param_1[1];
          goto LAB_00132b76;
        }
      }
      uVar6 = param_1[2];
      param_1[2] = *param_1;
      *param_1 = uVar6;
      param_1[3] = param_1[1];
      param_1[1] = fVar12;
      fVar13 = (float)puVar9[-1];
LAB_00132b76:
      puVar2 = param_1 + 4;
      puVar5 = puVar9;
      do {
        fVar11 = (float)puVar2[-1];
        param_2 = puVar2 + -2;
        if (fVar11 <= fVar12) {
          puVar7 = puVar5 + -2;
          if (fVar13 < fVar12) {
            puVar5 = puVar5 + -4;
            do {
              puVar7 = puVar5;
              fVar13 = (float)puVar7[1];
              puVar5 = puVar7 + -2;
            } while (fVar13 < fVar12);
          }
          puVar5 = puVar7;
          if (puVar5 <= param_2) goto LAB_00132bda;
          uVar6 = puVar2[-2];
          puVar2[-2] = *puVar5;
          *puVar5 = uVar6;
          puVar2[-1] = fVar13;
          puVar5[1] = fVar11;
          fVar13 = (float)puVar5[-1];
          fVar12 = (float)param_1[1];
        }
        puVar2 = puVar2 + 2;
      } while( true );
    }
LAB_00132c00:
    iVar1 = iVar1 >> 3;
    uVar10 = iVar1 + -2 >> 1;
    puVar9 = param_1 + (uVar10 + 0x1ffffff8) * 2;
    do {
      HintPreloadData(puVar9);
      FUN_00132570(param_1,uVar10,iVar1,puVar9[0x10],puVar9[0x11]);
      FUN_00132570(param_1,uVar10 - 1,iVar1,puVar9[0xe],puVar9[0xf]);
      FUN_00132570(param_1,uVar10 - 2,iVar1,puVar9[0xc],puVar9[0xd]);
      puVar5 = puVar9 + 10;
      puVar2 = puVar9 + 0xb;
      puVar9 = puVar9 + -8;
      iVar3 = uVar10 - 3;
      uVar10 = uVar10 - 4;
      FUN_00132570(param_1,iVar3,iVar1,*puVar5,*puVar2);
    } while (3 < uVar10);
    for (; FUN_00132570(param_1,uVar10,iVar1,param_1[uVar10 * 2],(param_1 + uVar10 * 2)[1]),
        uVar10 != 0; uVar10 = uVar10 - 1) {
    }
    puVar9 = param_2 + -0x10;
    do {
      uVar6 = puVar9[0xe];
      uVar4 = puVar9[0xf];
      iVar1 = (int)(puVar9 + 0xe) - (int)param_1;
      HintPreloadData(puVar9);
      uVar8 = param_1[1];
      puVar9[0xe] = *param_1;
      puVar9[0xf] = uVar8;
      FUN_00132570(param_1,0,iVar1 >> 3,uVar6,uVar4);
      puVar9 = puVar9 + -2;
    } while (0xf < iVar1);
  }
  return;
LAB_00132bda:
  FUN_00132af8(param_2,puVar9,param_3,param_4);
  iVar1 = (int)param_2 - (int)param_1;
  if (iVar1 < 0x88) {
    return;
  }
  puVar9 = param_2;
  if (param_3 == 0) goto LAB_00132c00;
  goto LAB_00132b1a;
}

