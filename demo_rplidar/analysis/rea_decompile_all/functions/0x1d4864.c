// rea decompile_all
// name: FUN_001d4864
// address: 0x1d4864
// body: available
// range: 0x1d4864-0x1d4965 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_001d4864(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38 [3];
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  char local_11;
  undefined4 local_10;
  char local_a;
  undefined1 local_9;
  
  local_9 = 0;
  FUN_001f3408(&local_28);
  FUN_001f3f34(local_38);
  local_a = local_38[0] < local_28;
  if (!(bool)local_a) {
    local_24 = local_2c;
  }
  local_10 = local_24;
  puVar1 = (undefined4 *)FUN_001d4610();
  local_48 = *puVar1;
  local_44 = puVar1[1];
  local_40 = puVar1[2];
  if ((local_a == '\0') || (iVar2 = FUN_001f3c18(&local_3c,&local_48,0), iVar2 == 0)) {
    local_11 = '\0';
  }
  else {
    local_11 = '\x01';
  }
  if (local_11 != '\x01') {
    local_3c = FUN_001f3a78(local_10,0);
  }
  local_40 = FUN_001d27f0(local_40,local_3c);
  iVar2 = FUN_001eaae4(local_48,local_44,local_40);
  local_9 = iVar2 == 0;
  FUN_001d4530("GetWFLoopWithPose:%d\r\n",local_9);
  return local_9;
}

