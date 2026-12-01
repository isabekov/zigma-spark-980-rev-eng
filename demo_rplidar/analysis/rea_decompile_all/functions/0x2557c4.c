// rea decompile_all
// name: FUN_002557c4
// address: 0x2557c4
// body: available
// range: 0x2557c4-0x255937 inclusive
// range: 0x255946-0x25594d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002557c4(char *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  string *this;
  undefined1 auStack_2c [4];
  undefined4 local_28;
  string *local_24;
  size_t local_20;
  string *local_1c;
  char local_15;
  undefined4 local_14;
  
  local_14 = DAT_004e67f8;
  local_20 = strlen(param_1);
  local_15 = '\0';
  FUN_002531b4(auStack_2c,&DAT_004e681c);
  local_1c = DAT_004e6840;
  do {
    if (local_1c == (string *)0x0) {
      if (local_15 != '\x01') {
        this = operator_new(0x20);
        FUN_00255bfc(this);
        local_24 = this;
        std::__cxx11::string::operator=(this,param_1);
        *(undefined4 *)(local_24 + 0x18) = param_2;
        *(string **)(local_24 + 0x1c) = DAT_004e6840;
        DAT_004e6840 = local_24;
      }
      local_28 = 1;
      if ((*DAT_00471198 < 1) ||
         ((DAT_00471198 == &DAT_00471194 &&
          (iVar2 = FUN_00255984(&DAT_00471198,&DAT_004e67f8,"../src/vlog_is_on.cc",1), iVar2 == 0)))
         ) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        FUN_0025526e(0,"../src/vlog_is_on.cc",0xbd,"Set VLOG level for \"%s\" to %d",param_1,param_2
                    );
      }
      uVar3 = local_14;
      FUN_002531d8(auStack_2c);
      return uVar3;
    }
    iVar2 = FUN_002546ca(local_1c,param_1);
    if (iVar2 == 0) {
      if (local_15 == '\x01') {
LAB_00255870:
        bVar1 = false;
      }
      else {
        uVar3 = std::__cxx11::string::c_str();
        uVar4 = std::__cxx11::string::size();
        iVar2 = FUN_0025556c(uVar3,uVar4,param_1,local_20);
        if (iVar2 == 0) goto LAB_00255870;
        bVar1 = true;
      }
      if (bVar1) {
        local_14 = *(undefined4 *)(local_1c + 0x18);
        local_15 = '\x01';
      }
    }
    else {
      if (local_15 != '\x01') {
        local_14 = *(undefined4 *)(local_1c + 0x18);
        local_15 = '\x01';
      }
      *(undefined4 *)(local_1c + 0x18) = param_2;
    }
    local_1c = *(string **)(local_1c + 0x1c);
  } while( true );
}

