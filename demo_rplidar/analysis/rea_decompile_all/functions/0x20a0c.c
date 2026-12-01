// rea decompile_all
// name: FUN_00020a0c
// address: 0x20a0c
// body: available
// range: 0x20a0c-0x20b95 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00020a0c(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  char local_19;
  float local_18;
  float local_14;
  int local_10;
  char local_9;
  
  local_10 = *(int *)(param_1 + 0x20);
  puVar1 = (undefined4 *)thunk_FUN_001cf320();
  local_28 = *puVar1;
  uStack_24 = puVar1[1];
  uStack_20 = puVar1[2];
  local_14 = (float)thunk_FUN_001fb9d0(&local_28,*(undefined4 *)(local_10 + 0x18));
  local_18 = (float)thunk_FUN_000a2ae0();
  local_18 = local_18 / 1000.0;
  local_19 = thunk_FUN_001dbe88();
  if (((local_14 < local_18) && ((iVar2 = thunk_FUN_001cf386(), iVar2 != 0 || (local_19 != '\0'))))
     || (iVar2 = thunk_FUN_001d496c(), iVar2 != 0)) {
    local_9 = '\x01';
  }
  else {
    local_9 = '\0';
  }
  iVar2 = thunk_FUN_001e8ddc();
  if ((iVar2 == 1) && (local_19 != '\0')) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if (bVar3) {
    FUN_00025ffc("  term out region");
    local_9 = '\x01';
  }
  if (local_9 == '\0') {
    iVar2 = thunk_FUN_001c8370();
    if ((iVar2 == 0xd) && (iVar2 = thunk_FUN_001f6d16(), iVar2 != 0)) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    if (bVar3) {
      FUN_00025ffc("term_fd");
      thunk_FUN_001d67d8(0x326);
      local_9 = '\x01';
    }
    else {
      if ((*(char *)(local_10 + 0x24) == '\x01') || (iVar2 = thunk_FUN_001cf386(), iVar2 == 0)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if (bVar3) {
        uVar4 = *(uint *)(local_10 + 0x20);
        *(uint *)(local_10 + 0x20) = uVar4 + 1;
        if ((uVar4 < 0x15) || (iVar2 = FUN_000209c2(local_10), iVar2 == 0)) {
          bVar3 = false;
        }
        else {
          bVar3 = true;
        }
        if (bVar3) {
          thunk_FUN_001d67d8(0x2be);
          FUN_00025ffc("  term_near_obs max bump count");
          local_9 = '\x01';
        }
      }
    }
  }
  else {
    FUN_00025ffc("  term_near_obs near");
    thunk_FUN_001d67d8(0x2be);
  }
  iVar2 = thunk_FUN_001cf386();
  *(bool *)(local_10 + 0x24) = iVar2 != 0;
  return local_9;
}

