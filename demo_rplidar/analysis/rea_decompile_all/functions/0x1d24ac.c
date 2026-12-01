// rea decompile_all
// name: FUN_001d24ac
// address: 0x1d24ac
// body: available
// range: 0x1d24ac-0x1d25f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d24ac(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_2c;
  undefined1 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float *local_18;
  float local_14;
  
  FUN_001d2448();
  iVar2 = FUN_001d0b0c();
  if (iVar2 == 0) {
    iVar2 = FUN_001f588c();
    if (iVar2 == 0) {
      local_24 = 0xffffffff;
      cVar1 = FUN_001d0dd4(&local_24);
      if (cVar1 == '\x01') {
        iVar2 = FUN_001d0e64();
        if (iVar2 == 0) {
          local_14 = 0.08;
          local_18 = (float *)FUN_001d0ae8();
          local_1c = atan2f(DAT_00574838 - local_18[1],DAT_00574834 - *local_18);
          iVar2 = FUN_001d0ae8();
          local_20 = (float)FUN_00029504(*(undefined4 *)(iVar2 + 8),local_1c);
          if (ABS(local_20) <= local_14) {
            *param_1 = 0x1d23f5;
            uVar3 = (*(code *)*param_1)(param_1);
          }
          else {
            FUN_001d09bc("start tip");
            FUN_001d4718(0,0,600);
            local_2c = 0x3fffff;
            local_28 = 0;
            FUN_001d5920(local_1c,param_1,&local_2c,0,0,0,0x1d23f5);
            uVar3 = 0;
          }
        }
        else {
          uVar3 = 1;
        }
      }
      else {
        DAT_0057484c = 0x2c6;
        uVar3 = 1;
      }
    }
    else {
      FUN_001d4718(0,0,600);
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

