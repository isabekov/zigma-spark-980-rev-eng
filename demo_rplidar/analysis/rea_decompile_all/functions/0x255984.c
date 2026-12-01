// rea decompile_all
// name: FUN_00255984
// address: 0x255984
// body: available
// range: 0x255984-0x255aa5 inclusive
// range: 0x255ab4-0x255abb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00255984(undefined4 *param_1,int *param_2,char *param_3,int param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_30 [4];
  char *local_2c;
  char *local_28;
  int local_24;
  char local_1d;
  int local_1c;
  uint local_18;
  int *local_14;
  
  FUN_002531b4(auStack_30,&DAT_004e681c);
  local_1d = DAT_004e6844;
  if (DAT_004e6844 != '\x01') {
    FUN_0025565e();
  }
  piVar1 = __errno_location();
  local_24 = *piVar1;
  local_14 = param_2;
  pcVar2 = strrchr(param_3,0x2f);
  if (pcVar2 != (char *)0x0) {
    param_3 = pcVar2 + 1;
  }
  local_28 = param_3;
  local_2c = strchr(param_3,0x2e);
  if (local_2c == (char *)0x0) {
    local_18 = strlen(local_28);
  }
  else {
    local_18 = (int)local_2c - (int)local_28;
  }
  if ((3 < local_18) && (iVar3 = memcmp(local_28 + (local_18 - 4),&DAT_003ec7e4,4), iVar3 == 0)) {
    local_18 = local_18 - 4;
  }
  local_1c = DAT_004e6840;
  do {
    if (local_1c == 0) {
LAB_00255a70:
      if (local_1d != '\0') {
        *param_1 = local_14;
      }
      piVar1 = __errno_location();
      *piVar1 = local_24;
      iVar3 = *local_14;
      FUN_002531d8(auStack_30);
      return param_4 <= iVar3;
    }
    uVar4 = std::__cxx11::string::c_str();
    uVar5 = std::__cxx11::string::size();
    iVar3 = FUN_0025556c(uVar4,uVar5,local_28,local_18);
    if (iVar3 != 0) {
      local_14 = (int *)(local_1c + 0x18);
      goto LAB_00255a70;
    }
    local_1c = *(int *)(local_1c + 0x1c);
  } while( true );
}

