// rea decompile_all
// name: FUN_000227a4
// address: 0x227a4
// body: available
// range: 0x227a4-0x22863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000227a4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1c [11];
  undefined1 local_11;
  int local_10;
  char local_9;
  
  thunk_FUN_001dc7c4(1);
  local_9 = '\0';
  local_11 = 0;
  local_10 = 0;
  do {
    if (local_9 != '\0') {
LAB_00022836:
      FUN_00021ca0();
      *(undefined1 *)((int)DAT_00474c68 + 0x35) = local_11;
      if (local_9 == '\0') {
        uVar2 = 0x12;
      }
      else {
        uVar2 = 0xe;
      }
      *DAT_00474c68 = uVar2;
      return 1;
    }
    local_11 = 0;
    iVar1 = local_10 + 1;
    if (8 < local_10) {
      local_10 = iVar1;
      FUN_00025ffc("dynamic goto fail, c=%d",iVar1);
      goto LAB_00022836;
    }
    local_10 = iVar1;
    uVar2 = thunk_FUN_001cf320();
    iVar1 = thunk_FUN_001cf138(uVar2,auStack_1c);
    if (iVar1 == 0) goto LAB_00022836;
    local_9 = FUN_000226d8(auStack_1c,&local_11);
    if (local_9 != '\x01') {
      thunk_FUN_001eaf96(0,auStack_1c);
    }
  } while( true );
}

