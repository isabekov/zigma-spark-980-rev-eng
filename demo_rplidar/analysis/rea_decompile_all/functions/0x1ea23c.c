// rea decompile_all
// name: FUN_001ea23c
// address: 0x1ea23c
// body: available
// range: 0x1ea23c-0x1ea2a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001ea23c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c [2];
  undefined4 local_24;
  undefined4 local_20;
  undefined1 auStack_1c [8];
  undefined1 auStack_14 [8];
  
  local_34 = param_2;
  local_30 = param_1;
  local_2c[0] = param_3;
  if (param_3 == 0x2a) {
    FUN_001ec144(auStack_1c,&DAT_004d5538,auStack_14,local_2c,&local_30,&local_34);
    FUN_001e9aa8(auStack_1c);
    uVar2 = 0;
  }
  else {
    local_24 = param_1;
    local_20 = param_2;
    piVar1 = (int *)FUN_0002a36c();
    uVar2 = (**(code **)(*piVar1 + 0xf8))(piVar1,local_2c[0],&local_24,8);
  }
  return uVar2;
}

