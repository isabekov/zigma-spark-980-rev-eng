// rea decompile_all
// name: FUN_003b9710
// address: 0x3b9710
// body: available
// range: 0x3b9710-0x3b97a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


runtime_error * FUN_003b9710(runtime_error *param_1)

{
  bool bVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar5 = *(int **)(param_1 + 0x2c);
  *(undefined **)param_1 = &DAT_00466f74;
  if (piVar5 != (int *)0x0) {
    piVar4 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      (**(code **)(*piVar5 + 8))(piVar5);
      DataMemoryBarrier(0x1b);
      piVar4 = piVar5 + 2;
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        pcVar2 = *(code **)(*piVar5 + 0xc);
        if (pcVar2 == (code *)&LAB_003b9594_1) {
          (**(code **)(*piVar5 + 4))(piVar5);
        }
        else {
          (*pcVar2)(piVar5);
        }
      }
    }
  }
  *(undefined **)param_1 = &DAT_00466f60;
  if (*(runtime_error **)(param_1 + 0x10) != param_1 + 0x18) {
    operator_delete(*(runtime_error **)(param_1 + 0x10));
  }
  std::runtime_error::~runtime_error(param_1);
  operator_delete(param_1,0x30);
  return param_1;
}

