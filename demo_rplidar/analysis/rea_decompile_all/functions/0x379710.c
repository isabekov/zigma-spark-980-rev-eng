// rea decompile_all
// name: FUN_00379710
// address: 0x379710
// body: available
// range: 0x379710-0x3797b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00379710(int *param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar5 = *(int *)(param_2 + 0x20);
  uVar3 = *(uint *)param_1[0xb];
  if ((int)(uVar3 << 0x11) < 0) {
    iVar6 = 1;
  }
  else {
    iVar6 = (uVar3 & 7) << 1;
    uVar4 = 0xba50U >> iVar6 & 3;
    iVar6 = __aeabi_idiv(((uint *)param_1[0xb])[1],((uVar3 & 0xfff) >> 3) + 1 << uVar4,iVar6,uVar4,
                         param_4);
  }
  iVar1 = (**(code **)(*param_1 + 0x30))(param_1,param_2,param_4);
  if (0 < iVar5) {
    piVar2 = (int *)(iVar1 + -4);
    iVar1 = 0;
    puVar7 = param_3;
    if (param_1[0x10] == 0) {
      do {
        piVar2 = piVar2 + 1;
        iVar1 = iVar1 + 1;
        if (*piVar2 < 0) {
          return param_3;
        }
        *puVar7 = *(undefined4 *)(*(int *)(param_1[0xb] + 0x10) + *piVar2 * iVar6 * 4);
        puVar7 = puVar7 + 1;
      } while (iVar5 != iVar1);
    }
    else {
      iVar1 = 0;
      while( true ) {
        piVar2 = piVar2 + 1;
        if (*piVar2 == 0xffff) break;
        iVar1 = iVar1 + 1;
        *puVar7 = *(undefined4 *)(*(int *)(param_1[0xb] + 0x10) + *piVar2 * iVar6 * 4);
        puVar7 = puVar7 + 1;
        if (iVar5 == iVar1) {
          return param_3;
        }
      }
    }
  }
  return param_3;
}

