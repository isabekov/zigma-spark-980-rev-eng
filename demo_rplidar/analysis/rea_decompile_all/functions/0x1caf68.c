// rea decompile_all
// name: FUN_001caf68
// address: 0x1caf68
// body: available
// range: 0x1caf68-0x1cb0e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_001caf68(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  char local_21;
  float local_20;
  float local_1c;
  int local_18;
  char local_11;
  
  local_18 = *(int *)(param_1 + 0x20);
  puVar1 = (undefined4 *)FUN_001c98fc();
  local_30 = *puVar1;
  uStack_2c = puVar1[1];
  uStack_28 = puVar1[2];
  local_1c = (float)FUN_001fb9d0(&local_30,*(undefined4 *)(local_18 + 0x18));
  local_20 = (float)FUN_000a2ae0();
  local_20 = local_20 / 1000.0;
  local_21 = FUN_001dbe88();
  if (((local_1c < local_20) && ((iVar2 = FUN_001c988c(), iVar2 != 0 || (local_21 != '\0')))) ||
     (iVar2 = FUN_001d496c(), iVar2 != 0)) {
    local_11 = '\x01';
  }
  else {
    local_11 = '\0';
  }
  iVar2 = FUN_001e8ddc();
  if ((iVar2 == 1) && (local_21 != '\0')) {
    FUN_001c97f8("  term out region");
    local_11 = '\x01';
  }
  if (local_11 == '\0') {
    iVar2 = FUN_001c8370();
    if ((iVar2 == 0xd) && (iVar2 = FUN_001f6d16(), iVar2 != 0)) {
      FUN_001c97f8("term_fd");
      DAT_004d23bc = 0x326;
      local_11 = '\x01';
    }
    else if ((*(char *)(local_18 + 0x24) != '\x01') &&
            (((iVar2 = FUN_001c988c(), iVar2 != 0 &&
              (uVar3 = *(uint *)(local_18 + 0x20), *(uint *)(local_18 + 0x20) = uVar3 + 1,
              0x14 < uVar3)) && (iVar2 = FUN_001caedc(local_18), iVar2 != 0)))) {
      DAT_004d23bc = 0x2be;
      FUN_001c97f8("  term_near_obs max bump count");
      local_11 = '\x01';
    }
  }
  else {
    FUN_001c97f8("  term_near_obs near");
    DAT_004d23bc = 0x2be;
  }
  iVar2 = FUN_001c988c();
  *(bool *)(local_18 + 0x24) = iVar2 != 0;
  return local_11;
}

