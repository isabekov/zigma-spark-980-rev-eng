// rea decompile_all
// name: FUN_00256aea
// address: 0x256aea
// body: available
// range: 0x256aea-0x256c45 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00256aea(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_9c [40];
  undefined1 auStack_74 [24];
  int local_5c;
  undefined1 auStack_4c [16];
  short local_3c;
  int local_2c;
  undefined2 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  cVar1 = FUN_002565ee(param_1,auStack_4c,0x34,0);
  if (cVar1 == '\x01') {
    local_18 = 0;
    uStack_14 = 0;
    if (local_3c == 3) {
      local_18 = param_7;
      uStack_14 = param_8;
    }
    cVar1 = FUN_00256674(param_1,local_1c,local_2c,2,auStack_74);
    if (cVar1 == '\x01') {
      cVar1 = FUN_002565ee(param_1,auStack_9c,0x28,local_5c * 0x28 + local_2c);
      if (cVar1 == '\x01') {
        iVar2 = FUN_00256914(param_3,param_4,param_1,param_5,param_6);
        if (iVar2 == 0) {
          cVar1 = FUN_00256674(param_1,local_1c,local_2c,0xb,auStack_74);
          if (cVar1 == '\x01') {
            cVar1 = FUN_002565ee(param_1,auStack_9c,0x28,local_5c * 0x28 + local_2c);
            if (cVar1 == '\x01') {
              iVar2 = FUN_00256914(param_3,param_4,param_1,param_5,param_6);
              if (iVar2 == 0) {
                uVar3 = 0;
              }
              else {
                uVar3 = 1;
              }
            }
            else {
              uVar3 = 0;
            }
          }
          else {
            uVar3 = 0;
          }
        }
        else {
          uVar3 = 1;
        }
      }
      else {
        uVar3 = 0;
      }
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

