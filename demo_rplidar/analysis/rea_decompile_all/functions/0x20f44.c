// rea decompile_all
// name: FUN_00020f44
// address: 0x20f44
// body: available
// range: 0x20f44-0x21045 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00020f44(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  int local_20;
  char local_19;
  undefined4 local_18;
  undefined4 *local_14;
  
  local_14 = DAT_00474c68 + 5;
  local_34 = DAT_00474c68[8];
  uStack_30 = DAT_00474c68[9];
  uStack_2c = DAT_00474c68[10];
  uStack_28 = DAT_00474c68[0xb];
  local_18 = DAT_00474c68[7];
  local_19 = *(char *)((int)DAT_00474c68 + 0x35);
  local_20 = 0;
  thunk_FUN_001d4a20(8);
  if (local_19 == '\0') {
    local_24 = FUN_00020bb0(&local_34,local_14,local_18,*(undefined1 *)(DAT_00474c68 + 0x1f));
  }
  else {
    local_24 = 0;
  }
  thunk_FUN_001d4a78(8);
  *(byte *)(DAT_00474c68 + 0xd) = (byte)~(byte)((uint)local_24 >> 0x18) >> 7;
  if (DAT_00474c68[0x22] == 3) {
    DAT_00474c68[0x22] = 4;
    if (*(char *)(DAT_00474c68 + 0x23) != '\x01') {
      FUN_0001fbb8();
    }
  }
  DAT_00474c68[0x21] = 0;
  iVar2 = thunk_FUN_001c8370();
  if ((iVar2 == 0xd) && (iVar2 = thunk_FUN_001f6d16(), iVar2 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    *DAT_00474c68 = 0x13;
  }
  else {
    if (local_20 == 0) {
      uVar3 = 5;
    }
    else {
      uVar3 = 0;
    }
    *DAT_00474c68 = uVar3;
  }
  return 1;
}

