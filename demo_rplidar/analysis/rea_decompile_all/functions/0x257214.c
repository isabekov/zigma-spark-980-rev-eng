// rea decompile_all
// name: FUN_00257214
// address: 0x257214
// body: available
// range: 0x257214-0x25732d inclusive
// range: 0x25733c-0x257343 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00257214(undefined4 param_1,int param_2,int param_3)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int local_4c;
  int local_48;
  undefined1 auStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  int local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  local_38 = 0;
  uStack_34 = 0;
  local_18 = param_1;
  local_1c = FUN_00256f3a(param_1,0,&local_38);
  if (local_1c == -1) {
    uVar3 = 0;
  }
  else {
    FUN_00256c46(auStack_3c,local_1c);
    uVar3 = FUN_00256ca6(auStack_3c);
    local_20 = FUN_00256622(uVar3);
    pcVar1 = DAT_004e687c;
    if (local_20 == -1) {
      uVar3 = 0;
    }
    else {
      local_4c = param_3;
      local_48 = param_2;
      if (DAT_004e687c != (code *)0x0) {
        if (local_20 == 3) {
          local_28 = local_38;
          uStack_24 = uStack_34;
        }
        else {
          local_28 = 0;
          uStack_24 = 0;
        }
        uVar3 = FUN_00256ca6(auStack_3c);
        local_2c = (*pcVar1)(uVar3,param_1,param_2,param_3,local_28,uStack_24);
        if (0 < local_2c) {
          local_48 = local_2c + param_2;
          local_4c = param_3 - local_2c;
        }
      }
      uVar3 = FUN_00256ca6(auStack_3c);
      cVar2 = FUN_00256aea(uVar3,uVar3,local_18,uStack_14,local_48,local_4c,local_38,uStack_34);
      if (cVar2 == '\x01') {
        FUN_002564a8(local_48,local_4c);
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
    }
    FUN_00256c64(auStack_3c);
  }
  return uVar3;
}

