// rea decompile_all
// name: FUN_001cacd8
// address: 0x1cacd8
// body: available
// range: 0x1cacd8-0x1cad8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_001cacd8(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined1 auStack_34 [12];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  float local_18;
  float local_14;
  
  puVar2 = *(undefined4 **)(param_1 + 0x20);
  local_28 = *puVar2;
  uStack_24 = puVar2[1];
  uStack_20 = puVar2[2];
  FUN_001f1a3c(auStack_34);
  local_14 = (float)FUN_001fb9d0(auStack_34,&local_28);
  local_18 = (float)FUN_000a2ae0();
  local_18 = local_18 / 1000.0;
  if (((local_14 < local_18) && (iVar1 = FUN_001c988c(), iVar1 != 0)) || (local_14 < 0.05)) {
    cVar3 = '\x01';
  }
  else {
    cVar3 = '\0';
  }
  if (cVar3 != '\0') {
    DAT_004d23bc = 0x2be;
  }
  return cVar3;
}

