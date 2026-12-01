// rea decompile_all
// name: FUN_003b997c
// address: 0x3b997c
// body: available
// range: 0x3b997c-0x3b9a83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


runtime_error *
FUN_003b997c(runtime_error *param_1,string *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  string *psVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  code *pcVar7;
  
  std::runtime_error::runtime_error(param_1,param_2);
  *(undefined4 *)(param_1 + 8) = param_5;
  *(undefined4 *)(param_1 + 0xc) = param_6;
  *(runtime_error **)(param_1 + 0x10) = param_1 + 0x18;
  *(undefined4 *)(param_1 + 0x14) = 0;
  param_1[0x18] = (runtime_error)0x0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined **)param_1 = &DAT_00466f74;
  psVar2 = operator_new(0x48);
  *(string **)psVar2 = psVar2 + 8;
  *(string **)(psVar2 + 0x18) = psVar2 + 0x20;
  *(string **)(psVar2 + 0x30) = psVar2 + 0x38;
  *(undefined4 *)(psVar2 + 4) = 0;
  psVar2[8] = (string)0x0;
  *(undefined4 *)(psVar2 + 0x1c) = 0;
  psVar2[0x20] = (string)0x0;
  *(undefined4 *)(psVar2 + 0x34) = 0;
  psVar2[0x38] = (string)0x0;
  puVar3 = operator_new(0x10);
  puVar3[1] = 1;
  puVar3[2] = 1;
  piVar5 = *(int **)(param_1 + 0x2c);
  puVar3[3] = psVar2;
  *(undefined4 **)(param_1 + 0x2c) = puVar3;
  *(string **)(param_1 + 0x28) = psVar2;
  *puVar3 = &PTR_LAB_003b959c_1_00466fa8;
  if (piVar5 != (int *)0x0) {
    piVar6 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      (**(code **)(*piVar5 + 8))(piVar5);
      DataMemoryBarrier(0x1b);
      piVar6 = piVar5 + 2;
      do {
        ExclusiveAccess(piVar6);
        iVar4 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 1) {
        pcVar7 = *(code **)(*piVar5 + 0xc);
        if (pcVar7 == (code *)&LAB_003b9594_1) {
          (**(code **)(*piVar5 + 4))(piVar5);
          psVar2 = *(string **)(param_1 + 0x28);
          goto LAB_003b9a24;
        }
        (*pcVar7)(piVar5);
      }
    }
    psVar2 = *(string **)(param_1 + 0x28);
  }
LAB_003b9a24:
  std::__cxx11::string::_M_assign(psVar2);
  std::__cxx11::string::_M_assign((string *)(*(int *)(param_1 + 0x28) + 0x18));
  return param_1;
}

