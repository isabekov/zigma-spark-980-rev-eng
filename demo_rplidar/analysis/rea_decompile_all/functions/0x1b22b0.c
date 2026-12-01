// rea decompile_all
// name: FUN_001b22b0
// address: 0x1b22b0
// body: available
// range: 0x1b22b0-0x1b241d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b22b0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    if (*(int *)(param_1 + 0x14) != 0) {
      puVar8 = (undefined4 *)(param_3 + -4);
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0xc) + -4);
      uVar3 = 0;
      do {
        uVar1 = __aeabi_uidiv(param_2,puVar6[1]);
        puVar8 = puVar8 + 1;
        *puVar8 = uVar1;
        puVar6 = puVar6 + 1;
        uVar3 = uVar3 + 1;
        __aeabi_uidivmod(param_2,*puVar6);
        param_2 = extraout_r1;
      } while (uVar3 < *(uint *)(param_1 + 0x14));
      return;
    }
  }
  else {
    iVar7 = *(int *)(param_1 + 0x14);
    puVar6 = *(undefined4 **)(param_1 + 0xc);
    iVar10 = iVar7 + -1;
    uVar1 = __aeabi_uidiv(param_2,puVar6[iVar10]);
    *(undefined4 *)(param_3 + iVar10 * 4) = uVar1;
    puVar8 = (undefined4 *)(param_3 + iVar10 * 4);
    __aeabi_uidivmod(param_2,puVar6[iVar10]);
    if (iVar10 != 0) {
      if (iVar7 - 2U < 8) {
        uVar1 = extraout_r1_01;
      }
      else {
        puVar4 = puVar6 + iVar7;
        uVar1 = extraout_r1_01;
        iVar7 = iVar10;
        puVar9 = puVar8;
        do {
          puVar8 = puVar9 + -8;
          uVar2 = __aeabi_uidiv(uVar1,puVar4[-2]);
          HintPreloadData(puVar4 + -9);
          puVar9[-1] = uVar2;
          iVar10 = iVar7 + -8;
          __aeabi_uidivmod(uVar1,puVar4[-2]);
          HintPreloadData(puVar8);
          uVar1 = __aeabi_uidiv(extraout_r1_02,puVar4[-3]);
          puVar9[-2] = uVar1;
          puVar5 = puVar4 + -8;
          __aeabi_uidivmod(extraout_r1_02,puVar4[-3]);
          uVar1 = __aeabi_uidiv(extraout_r1_03,puVar4[-4]);
          puVar9[-3] = uVar1;
          __aeabi_uidivmod(extraout_r1_03,puVar4[-4]);
          uVar1 = __aeabi_uidiv(extraout_r1_04,puVar4[-5]);
          puVar9[-4] = uVar1;
          __aeabi_uidivmod(extraout_r1_04,puVar4[-5]);
          uVar1 = __aeabi_uidiv(extraout_r1_05,puVar4[-6]);
          puVar9[-5] = uVar1;
          __aeabi_uidivmod(extraout_r1_05,puVar4[-6]);
          uVar1 = __aeabi_uidiv(extraout_r1_06,puVar4[-7]);
          puVar9[-6] = uVar1;
          __aeabi_uidivmod(extraout_r1_06,puVar4[-7]);
          uVar1 = __aeabi_uidiv(extraout_r1_07,*puVar5);
          puVar9[-7] = uVar1;
          __aeabi_uidivmod(extraout_r1_07,*puVar5);
          uVar1 = __aeabi_uidiv(extraout_r1_08,puVar4[-9]);
          *puVar8 = uVar1;
          __aeabi_uidivmod(extraout_r1_08,puVar4[-9]);
          uVar3 = iVar7 - 9;
          puVar4 = puVar5;
          uVar1 = extraout_r1_09;
          iVar7 = iVar10;
          puVar9 = puVar8;
        } while (7 < uVar3);
      }
      puVar9 = puVar6 + iVar10;
      do {
        uVar2 = __aeabi_uidiv(uVar1,puVar9[-1]);
        puVar8 = puVar8 + -1;
        *puVar8 = uVar2;
        puVar9 = puVar9 + -1;
        __aeabi_uidivmod(uVar1,*puVar9);
        uVar1 = extraout_r1_00;
      } while (puVar6 != puVar9);
    }
  }
  return;
}

