// rea decompile_all
// name: FUN_001ce0b4
// address: 0x1ce0b4
// body: available
// range: 0x1ce0b4-0x1ce1b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001ce0b4(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char local_2a;
  undefined1 uStack_29;
  int local_28;
  ushort local_24;
  ushort local_22;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  FUN_001c97f8("start tof cal\r\n");
  local_20 = 0x1e;
  local_14 = 0;
  cVar1 = FUN_001f4e8c(&local_2a);
  if (cVar1 == '\x01') {
    iVar2 = FUN_001f4ed8(&local_22,&local_24,&local_28,&uStack_29);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else if (local_22 < 0xff) {
      local_18 = local_28;
      local_1c = 0;
      while (local_1c < local_20) {
        iVar2 = FUN_001f4ed8(&local_22,&local_24,&local_28,&uStack_29);
        if ((iVar2 != 0) && (local_18 != local_28)) {
          if (0xfe < local_22) {
            return 0;
          }
          local_14 = local_14 + (uint)local_22;
          local_18 = local_28;
          local_1c = local_1c + 1;
        }
        FUN_001d4718(0,0,600);
        FUN_001c86f0(0x707);
      }
      iVar2 = __aeabi_idiv(local_14,local_1c);
      *param_1 = (local_24 + 0x14) - iVar2;
      *param_1 = (int)local_2a + *param_1;
      FUN_001c97f8("tof cal ok.%d\r\n",*param_1);
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

