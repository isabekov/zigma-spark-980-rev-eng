// rea decompile_all
// name: FUN_003b538c
// address: 0x3b538c
// body: available
// range: 0x3b538c-0x3b557f inclusive
// range: 0x3b55a2-0x3b55ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3b5562 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3b556a to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3b55ec to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b538c(undefined4 *param_1,undefined4 *param_2,int param_3,int *param_4)

{
  size_t sVar1;
  void *__buf;
  int iVar2;
  int iVar3;
  ssize_t sVar4;
  ssize_t sVar5;
  size_t *psVar6;
  int *piVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  size_t local_dc;
  size_t *local_d8;
  size_t local_d4;
  size_t local_d0 [4];
  size_t *local_c0;
  size_t local_bc;
  size_t local_b8 [4];
  undefined1 *local_a8 [2];
  undefined1 auStack_a0 [16];
  stat64 local_90;
  
  pcVar9 = (char *)*param_1;
  local_d8 = local_d0;
  if (pcVar9 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  sVar1 = strlen(pcVar9);
  local_90.st_dev._0_4_ = sVar1;
  if (sVar1 < 0x10) {
    psVar6 = local_d0;
    if (sVar1 == 1) {
      local_d0[0] = CONCAT31(local_d0[0]._1_3_,*pcVar9);
    }
    else if (sVar1 != 0) {
      goto LAB_003b5502;
    }
  }
  else {
    psVar6 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_d8,(uint)&local_90);
    local_d0[0] = (size_t)local_90.st_dev;
    local_d8 = psVar6;
LAB_003b5502:
    memcpy(psVar6,pcVar9,sVar1);
    psVar6 = local_d8;
  }
  local_d4 = (size_t)local_90.st_dev;
  *(undefined1 *)((int)psVar6 + (size_t)local_90.st_dev) = 0;
  pcVar9 = (char *)*param_2;
  local_c0 = local_b8;
  if (pcVar9 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  sVar1 = strlen(pcVar9);
  local_dc = sVar1;
  if (sVar1 < 0x10) {
    psVar6 = local_b8;
    if (sVar1 == 1) {
      local_b8[0] = CONCAT31(local_b8[0]._1_3_,*pcVar9);
    }
    else if (sVar1 != 0) {
      goto LAB_003b5520;
    }
  }
  else {
    psVar6 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_c0,(uint)&local_dc);
    local_b8[0] = local_dc;
    local_c0 = psVar6;
LAB_003b5520:
    memcpy(psVar6,pcVar9,sVar1);
    psVar6 = local_c0;
  }
  *(undefined1 *)((int)psVar6 + local_dc) = 0;
  local_bc = local_dc;
  __buf = operator_new__(0x8000);
  iVar2 = open64((char *)local_d8,0);
  if (iVar2 < 0) {
    piVar7 = __errno_location();
LAB_003b54d2:
    operator_delete__(__buf);
LAB_003b54d8:
    iVar2 = *piVar7;
    if (iVar2 != 0) {
      if (param_4 == (int *)0x0) {
        uVar8 = __cxa_allocate_exception(0x30);
        FUN_0001bff0(local_a8,"boost::filesystem::copy_file");
        local_90.st_dev._4_4_ = FUN_003bc0ac();
        local_90.st_dev._0_4_ = iVar2;
        FUN_003b997c(uVar8,local_a8,param_1,param_2,iVar2,local_90.st_dev._4_4_);
        if (local_a8[0] != auStack_a0) {
          operator_delete(local_a8[0]);
        }
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar8,&DAT_00466f34,FUN_003b97bc + 1);
      }
      iVar3 = FUN_003bc0ac();
      *param_4 = iVar2;
      param_4[1] = iVar3;
      goto LAB_003b54ae;
    }
  }
  else {
    iVar3 = __xstat64(3,(char *)local_d8,&local_90);
    if (iVar3 != 0) {
      close(iVar2);
LAB_003b5536:
      operator_delete__(__buf);
LAB_003b553a:
      piVar7 = __errno_location();
      goto LAB_003b54d8;
    }
    iVar3 = 0x2c1;
    if (param_3 != 0) {
      iVar3 = 0x241;
    }
    iVar3 = open64((char *)local_c0,iVar3,local_90.st_mode);
    if (iVar3 < 0) {
      piVar7 = __errno_location();
      iVar3 = *piVar7;
      close(iVar2);
      *piVar7 = iVar3;
      goto LAB_003b54d2;
    }
    while (sVar4 = read(iVar2,__buf,0x8000), 0 < sVar4) {
      iVar10 = 0;
      do {
        sVar5 = write(iVar3,(void *)((int)__buf + iVar10),sVar4 - iVar10);
        if (sVar5 < 0) goto LAB_003b547c;
        iVar10 = iVar10 + sVar5;
      } while (iVar10 < sVar4);
    }
    sVar5 = sVar4;
LAB_003b547c:
    iVar2 = close(iVar2);
    if (iVar2 < 0) {
      sVar5 = -1;
    }
    iVar2 = close(iVar3);
    if (iVar2 < 0) goto LAB_003b5536;
    operator_delete__(__buf);
    if (sVar5 < 0) goto LAB_003b553a;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
    iVar2 = FUN_003bc0ac();
    param_4[1] = iVar2;
  }
LAB_003b54ae:
  if (local_c0 != local_b8) {
    operator_delete(local_c0);
  }
  if (local_d8 != local_d0) {
    operator_delete(local_d8);
  }
  return;
}

