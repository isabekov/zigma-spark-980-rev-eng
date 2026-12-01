// rea decompile_all
// name: FUN_001d21c0
// address: 0x1d21c0
// body: available
// range: 0x1d21c0-0x1d2377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d21c0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_13;
  char local_12;
  char local_11;
  
  local_11 = '\0';
  iVar1 = FUN_001d4684();
  if ((iVar1 == 0) && (iVar1 = FUN_001d6274(), iVar1 == 0)) {
    iVar1 = FUN_001d0aa4();
    if ((iVar1 == 0) && (iVar1 = FUN_001d0a80(), iVar1 == 0)) {
      iVar1 = FUN_001d0b0c();
      if (iVar1 == 0) {
        iVar1 = FUN_001d0e64();
        if (iVar1 == 0) {
          local_1c = 0xffffffff;
          local_12 = FUN_001d0d44(&local_1c);
          if (local_12 == '\x01') {
            local_13 = DAT_00574840 + 1 == DAT_0057483c + -1;
            uVar2 = FUN_001d0ae8();
            FUN_001e6700(&DAT_00574834,uVar2,(int)DAT_00470e5c,0x32,auStack_20,auStack_24,local_13,
                         local_1c,&DAT_00574844,&DAT_00574848);
            FUN_001d47bc(auStack_20,auStack_24);
          }
          else {
            FUN_001d09bc("bstmp quit(find_path_target): REPLAN \r\n");
            DAT_0057484c = 0x2c6;
            local_11 = '\x01';
          }
        }
        else {
          local_11 = '\x01';
        }
      }
      else {
        local_11 = '\x01';
      }
    }
    else {
      FUN_001d09bc("bump servo hazard cliff\r\n");
      iVar1 = FUN_001d1090(&local_18);
      if (iVar1 != 0) {
        FUN_001d09bc("bump servo wf:%d \r\n",local_18);
        uVar2 = FUN_001d1508(local_18,param_1);
        return uVar2;
      }
      FUN_001d1354();
      FUN_001d09bc("bump servo found obstacle \r\n");
      DAT_0057484c = 0x2c1;
      local_11 = '\x01';
    }
  }
  else {
    FUN_001d09bc("bump servo execption\r\n");
    DAT_0057484c = 0x2c0;
    local_11 = '\x01';
  }
  if (local_11 == '\0') {
    uVar2 = 0;
  }
  else {
    FUN_001d09bc("bstmp update: done, mq ret val = %d \r\n",DAT_0057484c);
    *param_1 = 0x1d0ea9;
    uVar2 = (*(code *)*param_1)(param_1);
  }
  return uVar2;
}

