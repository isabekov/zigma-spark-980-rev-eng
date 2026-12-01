// rea decompile_all
// name: FUN_003c18c8
// address: 0x3c18c8
// body: available
// range: 0x3c18c8-0x3c19a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c18c8(int param_1,uint param_2,int param_3,code *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  
  if (param_2 < 2) {
    return;
  }
  pcVar9 = param_4;
  do {
    puVar4 = (undefined1 *)(param_1 + -1);
    puVar5 = (undefined1 *)(param_3 * (param_2 >> 1) + param_1);
    puVar3 = puVar5;
    if (param_3 != 0) {
      do {
        uVar1 = puVar4[1];
        puVar4 = puVar4 + 1;
        *puVar4 = *puVar3;
        puVar6 = puVar3 + 1;
        *puVar3 = uVar1;
        puVar3 = puVar6;
      } while (puVar5 + param_3 != puVar6);
    }
    uVar7 = 0;
    uVar8 = 1;
    puVar4 = (undefined1 *)(param_1 + param_3);
    do {
      while ((iVar2 = (*param_4)(param_1,puVar4), iVar2 < 1 || (uVar7 = uVar7 + 1, uVar7 == uVar8)))
      {
        uVar8 = uVar8 + 1;
        puVar4 = puVar4 + param_3;
        if (param_2 <= uVar8) goto LAB_003c193a;
      }
      puVar3 = puVar4;
      if (param_3 != 0) {
        puVar3 = puVar4 + param_3;
        puVar5 = (undefined1 *)(uVar7 * param_3 + -1 + param_1);
        do {
          uVar1 = puVar5[1];
          puVar5 = puVar5 + 1;
          *puVar5 = *puVar4;
          puVar6 = puVar4 + 1;
          *puVar4 = uVar1;
          puVar4 = puVar6;
        } while (puVar6 != puVar3);
      }
      uVar8 = uVar8 + 1;
      puVar4 = puVar3;
    } while (uVar8 < param_2);
LAB_003c193a:
    if ((uVar7 != 0) && (puVar4 = (undefined1 *)(param_3 * uVar7 + param_1), param_3 != 0)) {
      puVar3 = (undefined1 *)(param_1 + -1);
      puVar5 = puVar4;
      do {
        uVar1 = puVar3[1];
        puVar3 = puVar3 + 1;
        *puVar3 = *puVar5;
        puVar6 = puVar5 + 1;
        *puVar5 = uVar1;
        puVar5 = puVar6;
      } while (puVar4 + param_3 != puVar6);
    }
    if (uVar7 * 2 < param_2) {
      FUN_003c18c8(param_1,uVar7,param_3,param_4,pcVar9);
      iVar2 = uVar7 * param_3;
      uVar7 = (param_2 - 1) - uVar7;
      param_1 = param_1 + iVar2 + param_3;
    }
    else {
      FUN_003c18c8(uVar7 * param_3 + param_3 + param_1,(param_2 - 1) - uVar7,param_3,param_4,pcVar9)
      ;
    }
    param_2 = uVar7;
    if (uVar7 < 2) {
      return;
    }
  } while( true );
}

