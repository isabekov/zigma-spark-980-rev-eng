// rea decompile_all
// name: FUN_002a4cac
// address: 0x2a4cac
// body: available
// range: 0x2a4cac-0x2a4e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002a4cac(uint param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  uVar2 = (int)((param_1 - 1 ^ param_1) + 1) >> 1;
  if ((int)uVar2 < 2) {
    iVar7 = 0;
  }
  else {
    *param_2 = uVar2;
    if (param_1 == uVar2) {
      iVar7 = 1;
      goto LAB_002a4d02;
    }
    param_1 = __aeabi_idiv();
    iVar7 = 1;
  }
  if ((int)param_1 < 2) {
    uVar2 = *param_2;
  }
  else {
    uVar2 = 3;
    do {
      while( true ) {
        iVar6 = iVar7;
        uVar1 = __aeabi_idiv(param_1,uVar2);
        if (uVar2 * uVar1 != param_1) break;
        param_2[iVar6] = uVar2;
        param_1 = uVar1;
        iVar7 = iVar6 + 1;
        if ((int)uVar1 < 2) goto LAB_002a4d00;
      }
      uVar2 = uVar2 + 2;
      iVar7 = iVar6;
    } while ((int)(uVar2 * uVar2) <= (int)param_1);
    param_2[iVar6] = param_1;
LAB_002a4d00:
    iVar7 = iVar6 + 1;
    uVar2 = *param_2;
  }
LAB_002a4d02:
  uVar2 = ~uVar2 & 1;
  iVar6 = (int)(iVar7 + uVar2) >> 1;
  if ((int)uVar2 < iVar6) {
    uVar1 = uVar2;
    if ((int)(uVar2 + 1) < iVar6 + -7) {
      puVar3 = param_2 + uVar2 + 0xf;
      puVar4 = param_2 + iVar7 + 0x3ffffff0;
      do {
        uVar8 = puVar3[-0xf];
        iVar5 = uVar1 + 9;
        HintPreloadData(puVar4);
        HintPreloadData(puVar3);
        uVar1 = uVar1 + 8;
        puVar3[-0xf] = puVar4[0xf];
        puVar4[0xf] = uVar8;
        uVar8 = puVar3[-0xe];
        puVar3[-0xe] = puVar4[0xe];
        puVar4[0xe] = uVar8;
        uVar8 = puVar3[-0xd];
        puVar3[-0xd] = puVar4[0xd];
        puVar4[0xd] = uVar8;
        uVar8 = puVar3[-0xc];
        puVar3[-0xc] = puVar4[0xc];
        puVar4[0xc] = uVar8;
        uVar8 = puVar3[-0xb];
        puVar3[-0xb] = puVar4[0xb];
        puVar4[0xb] = uVar8;
        uVar8 = puVar3[-10];
        puVar3[-10] = puVar4[10];
        puVar4[10] = uVar8;
        uVar8 = puVar3[-9];
        puVar3[-9] = puVar4[9];
        puVar4[9] = uVar8;
        uVar8 = puVar3[-8];
        puVar3[-8] = puVar4[8];
        puVar4[8] = uVar8;
        puVar3 = puVar3 + 8;
        puVar4 = puVar4 + -8;
      } while (iVar5 < iVar6 + -7);
    }
    puVar3 = param_2 + uVar2 + (iVar7 - uVar1);
    puVar4 = param_2 + uVar1;
    do {
      uVar2 = *puVar4;
      uVar1 = uVar1 + 1;
      *puVar4 = puVar3[-1];
      puVar3 = puVar3 + -1;
      *puVar3 = uVar2;
      puVar4 = puVar4 + 1;
    } while ((int)uVar1 < iVar6);
  }
  return iVar7;
}

