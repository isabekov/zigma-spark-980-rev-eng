// rea decompile_all
// name: FUN_0005fb94
// address: 0x5fb94
// body: available
// range: 0x5fb94-0x5fc99 inclusive
// range: 0x5fd0a-0x5fd7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5fc96 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0005fd34) */
/* WARNING: Removing unreachable block (ram,0x0005fd40) */

void FUN_0005fb94(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  logic_error *this;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  code *local_68 [2];
  undefined4 local_60;
  int *local_5c;
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar4 = *(int *)(param_1 + 0xc);
  piVar5 = *(int **)(param_1 + 0x10);
  if ((iVar4 != 0) &&
     (((piVar5 == (int *)0x0 || (piVar5[1] != 1)) &&
      (iVar6 = *(int *)(iVar4 + 0x14), *(undefined4 *)(iVar4 + 0x14) = 0, iVar6 != 0)))) {
    piVar5 = (int *)std::future_category();
    (**(code **)(*piVar5 + 0x10))(local_58,piVar5,4);
    puVar2 = (undefined4 *)std::__cxx11::string::_M_replace((uint)local_58,0,(char *)0x0,0x3d2d18);
    puVar7 = puVar2 + 2;
    local_40 = (undefined4 *)*puVar2;
    if (local_40 == puVar7) {
      local_38 = *puVar7;
      uStack_34 = puVar2[3];
      uStack_30 = puVar2[4];
      uStack_2c = puVar2[5];
      local_40 = &local_38;
    }
    else {
      local_38 = puVar2[2];
    }
    local_3c = puVar2[1];
    *puVar2 = puVar7;
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    std::logic_error::logic_error((logic_error *)local_68,(string *)&local_40);
    if (local_40 != &local_38) {
      operator_delete(local_40);
    }
    if (local_58[0] != auStack_50) {
      operator_delete(local_58[0]);
    }
    local_60 = 4;
    local_68[0] = sigemptyset;
    local_5c = piVar5;
    this = (logic_error *)__cxa_allocate_exception(0x10);
    std::logic_error::logic_error(this,(logic_error *)local_68);
    *(code **)this = sigemptyset;
    *(undefined4 *)(this + 8) = local_60;
    *(int **)(this + 0xc) = local_5c;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(this,&std::future_error::typeinfo,std::future_error::~future_error);
  }
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      (**(code **)(*piVar5 + 8))(piVar5);
      DataMemoryBarrier(0x1b);
      piVar3 = piVar5 + 2;
      do {
        ExclusiveAccess(piVar3);
        iVar4 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 1) {
        (**(code **)(*piVar5 + 0xc))(piVar5);
      }
    }
  }
  return;
}

