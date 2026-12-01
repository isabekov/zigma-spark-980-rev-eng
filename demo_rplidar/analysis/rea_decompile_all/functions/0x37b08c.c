// rea decompile_all
// name: FUN_0037b08c
// address: 0x37b08c
// body: available
// range: 0x37b08c-0x37b0f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0037b08c(uint param_1,int param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *local_14;
  
  iVar2 = *(int *)(param_2 + 0x9c);
  local_14 = *(uint **)(iVar2 + 0x38);
  if (local_14 == (uint *)0x0) {
    FUN_002dddb0(iVar2,0,&local_14);
  }
  else {
    uVar3 = *local_14;
    iVar4 = *(int *)(iVar2 + 0x3c);
    *(uint *)(iVar2 + 0x38) = local_14[1];
    *local_14 = uVar3 & 0x3ffffff;
    *(int *)(iVar2 + 0x3c) = iVar4 + 1;
  }
  puVar1 = local_14;
  iVar2 = *(int *)(param_2 + 0x10);
  *local_14 = param_3;
  local_14[3] = param_1;
  iVar4 = iVar2 + 0x1f;
  iVar2 = iVar2 + 0x3e;
  if (-1 < iVar4) {
    iVar2 = iVar4;
  }
  local_14[1] = 0x80000000;
  local_14[2] = 0;
  if (0 < iVar2 >> 5) {
    memset(local_14 + 5,0,(iVar2 >> 5) << 2);
  }
  puVar1[4] = 0;
  return puVar1;
}

