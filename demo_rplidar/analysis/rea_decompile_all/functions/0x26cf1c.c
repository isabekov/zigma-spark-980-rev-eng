// rea decompile_all
// name: FUN_0026cf1c
// address: 0x26cf1c
// body: available
// range: 0x26cf1c-0x26cfd5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0026cf1c(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  char *local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  uVar3 = FUN_00265be8(param_1,1,0);
  local_40 = (char *)uVar3;
  local_30 = 1;
  local_2c = 1;
  uVar2 = 0;
  local_34 = param_1;
  if (*local_40 == '\0') {
LAB_0026cfc6:
    local_40 = (char *)uVar3;
    FUN_0025a848(param_1,(int)((ulonglong)uVar3 >> 0x20),uVar2,0);
    return 1;
  }
  uVar2 = 0;
  iVar1 = FUN_0026ce78(&local_34,0,&local_40,&local_3c,&local_38);
  local_3c = local_3c + local_38;
  do {
    uVar2 = uVar2 + local_3c;
    while( true ) {
      if (iVar1 - 4U < 2) {
        FUN_002650a4(param_1,1,"variable-length format");
      }
      uVar3 = CONCAT44(uVar2,local_40);
      if (*local_40 == '\0') goto LAB_0026cfc6;
      iVar1 = FUN_0026ce78(&local_34,uVar2,&local_40,&local_3c,&local_38);
      local_3c = local_3c + local_38;
      if (uVar2 <= 0x7fffffffU - local_3c) break;
      FUN_002650a4(param_1,1,"format result too large");
      uVar2 = uVar2 + local_3c;
    }
  } while( true );
}

