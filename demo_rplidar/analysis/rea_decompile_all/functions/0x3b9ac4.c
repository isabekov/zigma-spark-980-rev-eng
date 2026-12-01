// rea decompile_all
// name: FUN_003b9ac4
// address: 0x3b9ac4
// body: available
// range: 0x3b9ac4-0x3b9ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


runtime_error *
FUN_003b9ac4(runtime_error *param_1,string *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int iVar5;
  int *piVar6;
  
  std::runtime_error::runtime_error(param_1,param_2);
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  *(runtime_error **)(param_1 + 0x10) = param_1 + 0x18;
  *(undefined4 *)(param_1 + 0x14) = 0;
  param_1[0x18] = (runtime_error)0x0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined **)param_1 = &DAT_00466f74;
  piVar2 = operator_new(0x48);
  *piVar2 = (int)(piVar2 + 2);
  piVar2[6] = (int)(piVar2 + 8);
  piVar2[0xc] = (int)(piVar2 + 0xe);
  piVar2[1] = 0;
  *(undefined1 *)(piVar2 + 2) = 0;
  piVar2[7] = 0;
  *(undefined1 *)(piVar2 + 8) = 0;
  piVar2[0xd] = 0;
  *(undefined1 *)(piVar2 + 0xe) = 0;
  puVar3 = operator_new(0x10);
  puVar3[1] = 1;
  puVar3[2] = 1;
  piVar6 = *(int **)(param_1 + 0x2c);
  puVar3[3] = piVar2;
  *(int **)(param_1 + 0x28) = piVar2;
  *(undefined4 **)(param_1 + 0x2c) = puVar3;
  *puVar3 = &PTR_LAB_003b959c_1_00466fa8;
  if (piVar6 != (int *)0x0) {
    piVar2 = piVar6 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar5 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      (**(code **)(*piVar6 + 8))(piVar6);
      DataMemoryBarrier(0x1b);
      piVar2 = piVar6 + 2;
      do {
        ExclusiveAccess(piVar2);
        iVar5 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 == 1) {
        pcVar4 = *(code **)(*piVar6 + 0xc);
        if (pcVar4 == (code *)&LAB_003b9594_1) {
          (**(code **)(*piVar6 + 4))(piVar6);
        }
        else {
          (*pcVar4)(piVar6);
        }
      }
    }
  }
  return param_1;
}

