// rea decompile_all
// name: FUN_00023d14
// address: 0x23d14
// body: available
// range: 0x23d14-0x23dd9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00023d14(int param_1,short *param_2,int param_3,undefined1 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  uint local_c;
  
  if (*(ushort *)(param_1 + 0x2c) < 5) {
    uVar1 = *(ushort *)(param_1 + 0x2c);
    *(ushort *)(param_1 + 0x2c) = uVar1 + 1;
  }
  else {
    *(undefined2 *)(param_1 + 0x2c) = 0;
    uVar1 = *(ushort *)(param_1 + 0x2c);
    *(ushort *)(param_1 + 0x2c) = uVar1 + 1;
    *(undefined1 *)(param_1 + 0x28) = 1;
  }
  local_c = (uint)uVar1;
  if (*(char *)(param_1 + 0x28) == '\0') {
    *(undefined2 *)(param_1 + 0x2a) = *(undefined2 *)(param_1 + 0x2c);
  }
  else {
    *(undefined2 *)(param_1 + 0x2a) = 5;
  }
  *(undefined4 *)(local_c * 4 + param_1) = *(undefined4 *)param_2;
  uVar2 = thunk_FUN_0002bda0();
  *(undefined4 *)((local_c + 4) * 4 + param_1 + 4) = uVar2;
  if (param_3 != 0) {
    *(undefined1 *)(local_c + param_3) = param_4;
  }
  FUN_00025ffc("idx:%d,[x:%d,y:%d,ts:%d]\n",local_c,(int)*param_2,(int)param_2[1],
               *(undefined4 *)((local_c + 4) * 4 + param_1 + 4));
  return;
}

