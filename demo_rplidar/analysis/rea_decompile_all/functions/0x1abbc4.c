// rea decompile_all
// name: FUN_001abbc4
// address: 0x1abbc4
// body: available
// range: 0x1abbc4-0x1abdf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001abbc4(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  
  iVar3 = (int)param_2 - (int)param_1;
  if (0x87 < iVar3) {
    if (param_3 != 0) {
      puVar10 = param_2;
LAB_001abbea:
      uVar2 = param_1[3];
      param_3 = param_3 + -1;
      uVar11 = puVar10[-1];
      iVar3 = ((int)puVar10 - (int)param_1 >> 3) - ((int)puVar10 - (int)param_1 >> 0x1f) >> 1;
      puVar13 = param_1 + iVar3 * 2;
      uVar4 = puVar13[1];
      if (uVar2 < uVar4) {
        if (uVar4 < uVar11) {
LAB_001abd4e:
          uVar7 = *param_1;
          uVar5 = param_1[1];
          uVar8 = puVar13[1];
          *param_1 = *puVar13;
          param_1[1] = uVar8;
          param_1[iVar3 * 2] = uVar7;
          puVar13[1] = uVar5;
          uVar2 = puVar10[-1];
          goto LAB_001abc26;
        }
        uVar8 = *param_1;
        if (uVar2 < uVar11) {
LAB_001abc18:
          uVar2 = param_1[1];
          uVar5 = puVar10[-1];
          *param_1 = puVar10[-2];
          param_1[1] = uVar5;
          puVar10[-1] = uVar2;
          puVar10[-2] = uVar8;
          goto LAB_001abc26;
        }
      }
      else {
        if (uVar11 <= uVar2) {
          if (uVar4 < uVar11) {
            uVar8 = *param_1;
            goto LAB_001abc18;
          }
          goto LAB_001abd4e;
        }
        uVar8 = *param_1;
      }
      uVar5 = param_1[2];
      uVar7 = param_1[1];
      param_1[2] = uVar8;
      *param_1 = uVar5;
      param_1[1] = param_1[3];
      param_1[3] = uVar7;
      uVar2 = puVar10[-1];
LAB_001abc26:
      uVar4 = param_1[1];
      puVar12 = param_1 + 4;
      puVar13 = puVar10;
      do {
        uVar11 = puVar12[-1];
        param_2 = puVar12 + -2;
        if (uVar4 <= uVar11) {
          puVar9 = puVar13 + -2;
          if (uVar4 < uVar2) {
            puVar13 = puVar13 + -4;
            do {
              puVar9 = puVar13;
              puVar13 = puVar9 + -2;
            } while (uVar4 < (uint)puVar9[1]);
          }
          puVar13 = puVar9;
          if (puVar13 <= param_2) goto LAB_001abc74;
          uVar5 = puVar12[-2];
          uVar8 = puVar13[1];
          *param_2 = *puVar13;
          puVar12[-1] = uVar8;
          *puVar13 = uVar5;
          puVar13[1] = uVar11;
          uVar2 = puVar13[-1];
          uVar4 = param_1[1];
        }
        puVar12 = puVar12 + 2;
      } while( true );
    }
LAB_001abc9c:
    iVar3 = iVar3 >> 3;
    uVar2 = iVar3 + -2 >> 1;
    puVar10 = param_1 + (uVar2 + 0x1ffffff8) * 2;
    do {
      HintPreloadData(puVar10);
      uVar1 = (undefined1)param_4;
      FUN_001abadc(param_1,uVar2,iVar3,puVar10[0x10],puVar10[0x11],uVar1);
      FUN_001abadc(param_1,uVar2 - 1,iVar3,puVar10[0xe],puVar10[0xf],uVar1);
      FUN_001abadc(param_1,uVar2 - 2,iVar3,puVar10[0xc],puVar10[0xd],uVar1);
      puVar13 = puVar10 + 10;
      puVar12 = puVar10 + 0xb;
      puVar10 = puVar10 + -8;
      iVar6 = uVar2 - 3;
      uVar2 = uVar2 - 4;
      FUN_001abadc(param_1,iVar6,iVar3,*puVar13,*puVar12,uVar1);
    } while (3 < uVar2);
    for (; FUN_001abadc(param_1,uVar2,iVar3,param_1[uVar2 * 2],(param_1 + uVar2 * 2)[1],uVar1),
        uVar2 != 0; uVar2 = uVar2 - 1) {
    }
    puVar10 = param_2 + -0x10;
    do {
      puVar13 = puVar10 + 0xe;
      HintPreloadData(puVar10);
      uVar8 = *puVar13;
      uVar5 = puVar10[0xf];
      uVar7 = param_1[1];
      *puVar13 = *param_1;
      puVar10[0xf] = uVar7;
      FUN_001abadc(param_1,0,(int)puVar13 - (int)param_1 >> 3,uVar8,uVar5,uVar1);
      puVar10 = puVar10 + -2;
    } while (0xf < (int)puVar13 - (int)param_1);
  }
  return;
LAB_001abc74:
  FUN_001abbc4(param_2,puVar10,param_3,param_4);
  iVar3 = (int)param_2 - (int)param_1;
  if (iVar3 < 0x88) {
    return;
  }
  puVar10 = param_2;
  if (param_3 == 0) goto LAB_001abc9c;
  goto LAB_001abbea;
}

