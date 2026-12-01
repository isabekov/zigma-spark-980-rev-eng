// rea decompile_all
// name: FUN_00024bdc
// address: 0x24bdc
// body: available
// range: 0x24bdc-0x24cd5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00024bdc(int param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  char local_d;
  int local_c;
  
  iVar3 = thunk_FUN_001c8370();
  thunk_FUN_001cfece();
  local_c = 1;
  local_d = '\x01';
  if (param_1 == 0) {
    FUN_00025ffc("dock from clean state\r\n");
    if ((iVar3 == 9) || (iVar3 == 0xe)) {
      cVar2 = FUN_000246bc();
      if (cVar2 != '\x01') {
        local_d = '\0';
      }
    }
    else {
      cVar2 = FUN_00024704();
      if (cVar2 != '\x01') {
        local_d = '\0';
      }
    }
  }
  if ((param_1 == 0) || (iVar3 = FUN_00024704(), iVar3 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    if (param_1 == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 3;
    }
    thunk_FUN_001c87b0(uVar4);
  }
  if (local_d != '\0') {
    thunk_FUN_001c8420(0xd);
    FUN_00025ffc("dock enter state:%d \r\n",param_1);
    FUN_00024bcc();
    local_c = FUN_00025180();
    FUN_00025ffc("dock() ret:%d \n",local_c);
  }
  if (local_c == 1) {
    FUN_00025ffc("ret :%d , is_dock:%d \n",1,local_d);
    FUN_00024df0();
  }
  return 0;
}

