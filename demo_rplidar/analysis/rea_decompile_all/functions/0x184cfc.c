// rea decompile_all
// name: FUN_00184cfc
// address: 0x184cfc
// body: available
// range: 0x184cfc-0x184e95 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00184cfc(undefined4 *param_1,undefined4 *param_2,int param_3,code *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar2 = (int)param_2 - (int)param_1;
  if (0x87 < iVar2) {
    if (param_3 != 0) {
      puVar5 = param_1 + 2;
      puVar9 = param_2;
LAB_00184d24:
      puVar10 = puVar9 + -2;
      param_3 = param_3 + -1;
      iVar7 = ((int)puVar9 - (int)param_1 >> 3) - ((int)puVar9 - (int)param_1 >> 0x1f) >> 1;
      puVar8 = param_1 + iVar7 * 2;
      iVar2 = (*param_4)(puVar5,puVar8);
      if (iVar2 == 0) {
        iVar2 = (*param_4)(puVar5,puVar10);
        if (iVar2 != 0) goto LAB_00184e56;
        iVar2 = (*param_4)(puVar8,puVar10);
        uVar4 = *param_1;
        uVar6 = param_1[1];
        if (iVar2 != 0) goto LAB_00184e76;
      }
      else {
        iVar2 = (*param_4)(puVar8);
        if (iVar2 == 0) {
          iVar2 = (*param_4)(puVar5,puVar10);
          if (iVar2 != 0) {
            uVar4 = *param_1;
            uVar6 = param_1[1];
LAB_00184e76:
            uVar3 = puVar9[-1];
            *param_1 = puVar9[-2];
            param_1[1] = uVar3;
            puVar9[-1] = uVar6;
            puVar9[-2] = uVar4;
            goto LAB_00184d6e;
          }
LAB_00184e56:
          uVar4 = param_1[2];
          uVar6 = param_1[3];
          param_1[2] = *param_1;
          *param_1 = uVar4;
          param_1[3] = param_1[1];
          param_1[1] = uVar6;
          goto LAB_00184d6e;
        }
        uVar4 = *param_1;
        uVar6 = param_1[1];
      }
      uVar3 = puVar8[1];
      *param_1 = param_1[iVar7 * 2];
      param_1[1] = uVar3;
      param_1[iVar7 * 2] = uVar4;
      puVar8[1] = uVar6;
LAB_00184d6e:
      puVar8 = param_1 + 4;
      puVar10 = puVar9;
      do {
        param_2 = puVar8 + -2;
        iVar2 = (*param_4)(param_2,param_1);
        if (iVar2 == 0) {
          do {
            puVar1 = puVar10;
            puVar10 = puVar1 + -2;
            iVar2 = (*param_4)(param_1,puVar10);
          } while (iVar2 != 0);
          if (puVar10 <= param_2) goto LAB_00184db6;
          uVar6 = puVar8[-1];
          uVar4 = puVar8[-2];
          HintPreloadData(puVar8 + 7);
          puVar8[-2] = *puVar10;
          puVar8[-1] = puVar1[-1];
          *puVar10 = uVar4;
          puVar1[-1] = uVar6;
        }
        puVar8 = puVar8 + 2;
      } while( true );
    }
LAB_00184dd2:
    iVar7 = (iVar2 >> 3) + -2 >> 1;
    puVar9 = param_1 + iVar7 * 2;
    while( true ) {
      local_2c = puVar9[1];
      local_30 = param_1[iVar7 * 2];
      puVar9 = puVar9 + -2;
      FUN_00184bdc(param_1,iVar7,iVar2 >> 3,&local_30,param_4);
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
    }
    do {
      local_30 = param_2[-2];
      iVar2 = (int)(param_2 + -2) - (int)param_1;
      local_2c = param_2[-1];
      param_2[-2] = *param_1;
      param_2[-1] = param_1[1];
      FUN_00184bdc(param_1,0,iVar2 >> 3,&local_30,param_4);
      param_2 = param_2 + -2;
    } while (0xf < iVar2);
  }
  return;
LAB_00184db6:
  FUN_00184cfc(param_2,puVar9,param_3,param_4);
  iVar2 = (int)param_2 - (int)param_1;
  if (iVar2 < 0x88) {
    return;
  }
  puVar9 = param_2;
  if (param_3 == 0) goto LAB_00184dd2;
  goto LAB_00184d24;
}

