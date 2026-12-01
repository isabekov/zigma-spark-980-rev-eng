// rea decompile_all
// name: FUN_00262ac4
// address: 0x262ac4
// body: available
// range: 0x262ac4-0x262b2d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00262ac4(int *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 local_20;
  undefined4 uStack_1c;
  int local_18;
  
  if (param_1[2] == 0x13) {
    uVar4 = __aeabi_l2d(*param_1,param_1[1]);
    *param_2 = uVar4;
    return 1;
  }
  if ((param_1[2] & 0xfU) == 4) {
    iVar1 = FUN_0025e9f4(*param_1 + 0x10,&local_20);
    uVar4 = CONCAT44(uStack_1c,local_20);
    iVar2 = *param_1;
    if (*(char *)(iVar2 + 4) == '\x04') {
      uVar3 = (uint)*(byte *)(iVar2 + 7);
    }
    else {
      uVar3 = *(uint *)(iVar2 + 0xc);
    }
    if (iVar1 == uVar3 + 1) {
      if (local_18 == 0x13) {
        uVar4 = __aeabi_l2d(local_20,uStack_1c);
      }
      *param_2 = uVar4;
      return 1;
    }
  }
  return 0;
}

