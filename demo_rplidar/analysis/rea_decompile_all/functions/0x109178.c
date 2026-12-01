// rea decompile_all
// name: FUN_00109178
// address: 0x109178
// body: available
// range: 0x109178-0x1092d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00109178(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    if (*(code **)(*piVar1 + 4) == FUN_00100e04 + 1) {
      operator_delete(piVar1,4);
    }
    else {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (*(void **)(param_1 + 0x9d0) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x9d0));
  }
  if (*(void **)(param_1 + 0x9b4) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x9b4));
  }
  FUN_0002fc74(param_1 + 0x87c,*(undefined4 *)(param_1 + 0x884));
  FUN_0002fc74(param_1 + 0x864,*(undefined4 *)(param_1 + 0x86c));
  FUN_0002fc74(param_1 + 0x84c,*(undefined4 *)(param_1 + 0x854));
  FUN_0002fc74(param_1 + 0x834,*(undefined4 *)(param_1 + 0x83c));
  FUN_00107da0(param_1 + 0x5a0);
  if (*(void **)(param_1 + 0x594) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x594));
  }
  if (*(void **)(param_1 + 0x588) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x588));
  }
  if (*(void **)(param_1 + 0x57c) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x57c));
  }
  if (*(void **)(param_1 + 0x570) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x570));
  }
  if (*(void **)(param_1 + 0x564) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x564));
  }
  if (*(void **)(param_1 + 0x52c) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x52c));
  }
  if (*(void **)(param_1 + 0x520) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x520));
  }
  if (*(void **)(param_1 + 0x514) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x514));
  }
  if (*(code **)(param_1 + 0x508) != (code *)0x0) {
    (**(code **)(param_1 + 0x508))(param_1 + 0x500,param_1 + 0x500,3);
  }
  if (*(void **)(param_1 + 0x4b8) != (void *)(param_1 + 0x4c0)) {
    operator_delete(*(void **)(param_1 + 0x4b8));
  }
  if (*(void **)(param_1 + 0x380) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x380));
  }
  FUN_0002fc74(param_1 + 0x368,*(undefined4 *)(param_1 + 0x370));
  FUN_0002fc74(param_1 + 0x350,*(undefined4 *)(param_1 + 0x358));
  FUN_0002fc74(param_1 + 0x338,*(undefined4 *)(param_1 + 0x340));
  FUN_0002fc74(param_1 + 800,*(undefined4 *)(param_1 + 0x328));
  FUN_00107da0(param_1 + 0x8c);
  if (*(void **)(param_1 + 0x80) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x80));
  }
  if (*(void **)(param_1 + 0x74) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x74));
  }
  if (*(void **)(param_1 + 0x68) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x68));
  }
  if (*(void **)(param_1 + 0x5c) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x5c));
  }
  if (*(void **)(param_1 + 0x50) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x50));
  }
  if (*(void **)(param_1 + 0x44) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x44));
  }
  if (*(void **)(param_1 + 0x38) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x38));
  }
  return param_1;
}

