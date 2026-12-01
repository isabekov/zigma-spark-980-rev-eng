// rea decompile_all
// name: FUN_0025cb9c
// address: 0x25cb9c
// body: available
// range: 0x25cb9c-0x25cc37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025cb9c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 local_15;
  uint local_14 [2];
  
  if (param_1 == 0) {
    local_14[0] = local_14[0] & 0xffffff00;
    if (*(int *)(param_2 + 0x10) == 0) {
      FUN_0025cb88(local_14,1,param_2);
    }
  }
  else {
    iVar2 = *(int *)(param_2 + 0x10);
    if (*(char *)(param_1 + 4) == '\x04') {
      uVar1 = (uint)*(byte *)(param_1 + 7);
    }
    else {
      uVar1 = *(uint *)(param_1 + 0xc);
    }
    local_14[0] = uVar1 + 1;
    if (local_14[0] < 0xff) {
      local_15 = (undefined1)local_14[0];
      if (iVar2 == 0) {
        FUN_0025cb88(&local_15,1,param_2);
        iVar2 = *(int *)(param_2 + 0x10);
      }
    }
    else {
      local_15 = 0xff;
      if (iVar2 != 0) {
        return;
      }
      FUN_0025cb88(&local_15,1,param_2);
      if (*(int *)(param_2 + 0x10) != 0) {
        return;
      }
      FUN_0025cb88(local_14,4,param_2);
      iVar2 = *(int *)(param_2 + 0x10);
    }
    if (local_14[0] != 1 && iVar2 == 0) {
      FUN_0025cb88(param_1 + 0x10,local_14[0] - 1,param_2);
      return;
    }
  }
  return;
}

