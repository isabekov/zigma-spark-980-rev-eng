// rea decompile_all
// name: FUN_000f341c
// address: 0xf341c
// body: available
// range: 0xf341c-0xf349b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000f341c(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int local_24 [5];
  
  uVar1 = **(undefined1 **)(param_1 + 0x10);
  local_24[0] = *(int *)(param_1 + 0xc);
  if (param_2 == 0) {
    if (local_24[0] == 1) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      local_24[1] = 0xfefefefe;
      local_24[0] = -0x1010102;
      local_24[2] = 0xfefefefe;
      local_24[3] = 0xfefefefe;
      local_24[4] = 0xfefefefe;
      uVar2 = FUN_000f3a94(uVar1,0x14);
      FUN_000f3a5c(uVar1,local_24,0x14);
      FUN_000f3a48(uVar1,uVar2);
    }
  }
  else if (local_24[0] == 0) {
    FUN_000f2fe8(param_1,local_24,&LAB_000f32a8_1);
    uVar2 = FUN_000f3a94(uVar1,local_24[0]);
    FUN_000f2fe8(param_1,uVar1,&LAB_000f32c8_1);
    FUN_000f3a48(uVar1,uVar2);
    *(undefined4 *)(param_1 + 0xc) = 1;
    return 0;
  }
  return 0;
}

