// rea decompile_all
// name: FUN_0026c184
// address: 0x26c184
// body: available
// range: 0x26c184-0x26c1e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0026c184(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  __int32_t **pp_Var3;
  undefined1 *puVar4;
  uint uVar5;
  byte *pbVar6;
  uint local_102c;
  undefined1 auStack_1028 [4112];
  
  iVar1 = FUN_00265be8(param_1,1,&local_102c);
  iVar2 = FUN_00265790(param_1,auStack_1028,local_102c);
  if (local_102c != 0) {
    pbVar6 = (byte *)(iVar1 + -1);
    pp_Var3 = __ctype_toupper_loc();
    puVar4 = (undefined1 *)(iVar2 + -1);
    uVar5 = 0;
    do {
      pbVar6 = pbVar6 + 1;
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 1;
      *puVar4 = (char)(*pp_Var3)[*pbVar6];
    } while (uVar5 < local_102c);
  }
  FUN_0026570c(auStack_1028);
  return 1;
}

