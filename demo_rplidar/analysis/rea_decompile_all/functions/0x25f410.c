// rea decompile_all
// name: FUN_0025f410
// address: 0x25f410
// body: available
// range: 0x25f410-0x25f45f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025f410(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_30 [2];
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  
  uVar1 = FUN_0025f00c();
  uVar2 = *(undefined4 *)(param_1 + 0x30);
  FUN_0025f314(uVar2,uVar1,param_2,1);
  if (*param_2 == 0) {
    FUN_0025f314(uVar2,*(undefined4 *)(param_1 + 0x4c),param_2,1);
    local_28 = FUN_00266a70(*(undefined4 *)(param_1 + 0x30),uVar1);
    local_20 = 0xffffffff;
    local_1c = 0xffffffff;
    local_30[0] = 4;
    FUN_00267184(uVar2,param_2,local_30);
  }
  return;
}

