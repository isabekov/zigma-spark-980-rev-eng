// rea decompile_all
// name: FUN_0025b958
// address: 0x25b958
// body: available
// range: 0x25b958-0x25b9ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0025b958(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *local_1c [2];
  
  local_1c[0] = (undefined4 *)0x0;
  if (*(char *)(param_1 + 8) == '\x01') {
    FUN_0025b538();
  }
  iVar1 = FUN_0025b49c(param_1,*(undefined4 *)(param_2 + 0x60),param_3,local_1c);
  if (iVar1 != 0) {
    iVar5 = *(int *)(param_1 + 0xc);
    uVar2 = *(undefined4 *)(iVar5 + -0xc);
    uVar3 = *(undefined4 *)(iVar5 + -8);
    uVar4 = *(undefined4 *)(iVar5 + -4);
    *local_1c[0] = *(undefined4 *)(iVar5 + -0x10);
    local_1c[0][1] = uVar2;
    local_1c[0][2] = uVar3;
    local_1c[0][3] = uVar4;
    *(undefined4 **)(param_1 + 0xc) = (undefined4 *)(iVar5 + -0x10);
  }
  if (*(char *)(param_1 + 8) == '\x01') {
    FUN_0025b538(param_1);
    return iVar1;
  }
  return iVar1;
}

