// rea decompile_all
// name: FUN_00101c84
// address: 0x101c84
// body: available
// range: 0x101c84-0x101ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00101c84(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  iVar1 = (int)param_2 - (int)param_1;
  if (0x87 < iVar1) {
    if (param_3 != 0) {
      puVar8 = param_2;
LAB_00101caa:
      fVar12 = (float)param_1[3];
      param_3 = param_3 + -1;
      fVar11 = (float)puVar8[-1];
      iVar1 = ((int)puVar8 - (int)param_1 >> 3) - ((int)puVar8 - (int)param_1 >> 0x1f) >> 1;
      puVar5 = param_1 + iVar1 * 2;
      fVar13 = (float)puVar5[1];
      if (fVar13 <= fVar12) {
        if (fVar11 <= fVar12) {
          if (fVar13 < fVar11) goto LAB_00101cea;
          goto LAB_00101e3e;
        }
      }
      else {
        if (fVar13 < fVar11) {
LAB_00101e3e:
          uVar4 = *param_1;
          uVar6 = param_1[1];
          uVar2 = puVar5[1];
          *param_1 = *puVar5;
          param_1[1] = uVar2;
          param_1[iVar1 * 2] = uVar4;
          puVar5[1] = uVar6;
          fVar11 = (float)puVar8[-1];
          goto LAB_00101d00;
        }
        if (fVar12 < fVar11) {
LAB_00101cea:
          uVar6 = *param_1;
          fVar11 = (float)param_1[1];
          uVar2 = puVar8[-1];
          *param_1 = puVar8[-2];
          param_1[1] = uVar2;
          puVar8[-2] = uVar6;
          puVar8[-1] = fVar11;
          goto LAB_00101d00;
        }
      }
      uVar2 = *param_1;
      uVar6 = param_1[1];
      *param_1 = param_1[2];
      param_1[1] = param_1[3];
      param_1[2] = uVar2;
      param_1[3] = uVar6;
      fVar11 = (float)puVar8[-1];
LAB_00101d00:
      fVar12 = (float)param_1[1];
      puVar5 = puVar8;
      puVar10 = param_1 + 4;
      do {
        fVar13 = (float)puVar10[-1];
        param_2 = puVar10 + -2;
        if (fVar12 <= fVar13) {
          puVar7 = puVar5 + -2;
          if (fVar12 < fVar11) {
            puVar5 = puVar5 + -4;
            do {
              puVar7 = puVar5;
              puVar5 = puVar7 + -2;
            } while (fVar12 < (float)puVar7[1]);
          }
          puVar5 = puVar7;
          if (puVar5 <= param_2) goto LAB_00101d68;
          uVar6 = puVar10[-2];
          uVar2 = puVar5[1];
          *param_2 = *puVar5;
          puVar10[-1] = uVar2;
          *puVar5 = uVar6;
          puVar5[1] = fVar13;
          fVar11 = (float)puVar5[-1];
          fVar12 = (float)param_1[1];
        }
        puVar10 = puVar10 + 2;
      } while( true );
    }
LAB_00101d8e:
    iVar1 = iVar1 >> 3;
    uVar9 = iVar1 + -2 >> 1;
    puVar8 = param_1 + (uVar9 + 0x1ffffff8) * 2;
    do {
      HintPreloadData(puVar8);
      FUN_00100e14(param_1,uVar9,iVar1,puVar8[0x10],puVar8[0x11]);
      FUN_00100e14(param_1,uVar9 - 1,iVar1,puVar8[0xe],puVar8[0xf]);
      FUN_00100e14(param_1,uVar9 - 2,iVar1,puVar8[0xc],puVar8[0xd]);
      puVar5 = puVar8 + 10;
      puVar10 = puVar8 + 0xb;
      puVar8 = puVar8 + -8;
      iVar3 = uVar9 - 3;
      uVar9 = uVar9 - 4;
      FUN_00100e14(param_1,iVar3,iVar1,*puVar5,*puVar10);
    } while (3 < uVar9);
    for (; FUN_00100e14(param_1,uVar9,iVar1,param_1[uVar9 * 2],(param_1 + uVar9 * 2)[1]), uVar9 != 0
        ; uVar9 = uVar9 - 1) {
    }
    puVar8 = param_2 + -0x10;
    do {
      puVar5 = puVar8 + 0xe;
      HintPreloadData(puVar8);
      uVar2 = *puVar5;
      uVar6 = puVar8[0xf];
      uVar4 = param_1[1];
      *puVar5 = *param_1;
      puVar8[0xf] = uVar4;
      FUN_00100e14(param_1,0,(int)puVar5 - (int)param_1 >> 3,uVar2,uVar6);
      puVar8 = puVar8 + -2;
    } while (0xf < (int)puVar5 - (int)param_1);
  }
  return;
LAB_00101d68:
  FUN_00101c84(param_2,puVar8,param_3,param_4);
  iVar1 = (int)param_2 - (int)param_1;
  if (iVar1 < 0x88) {
    return;
  }
  puVar8 = param_2;
  if (param_3 == 0) goto LAB_00101d8e;
  goto LAB_00101caa;
}

