// rea decompile_all
// name: FUN_003bbf70
// address: 0x3bbf70
// body: available
// range: 0x3bbf70-0x3bc08d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3bc00e to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_003bbf70(uint *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  undefined4 *__src;
  int iVar2;
  char *__s;
  size_t __n;
  uint __n_00;
  uint *puVar3;
  uint local_64;
  char acStack_60 [68];
  
  DataMemoryBarrier(0x1b);
  bVar1 = DAT_00573d14 & 1;
  if (((DAT_00573d14 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00573d14), iVar2 != 0)) {
    DAT_00573d18 = &DAT_00573d20;
    DAT_00573d1c = 0xd;
    DAT_00573d20._0_1_ = 'U';
    DAT_00573d20._1_1_ = 'n';
    DAT_00573d20._2_1_ = 'k';
    DAT_00573d20._3_1_ = 'n';
    DAT_00573d24._0_1_ = 'o';
    DAT_00573d24._1_1_ = 'w';
    DAT_00573d24._2_1_ = 'n';
    DAT_00573d24._3_1_ = ' ';
    DAT_00573d28._0_1_ = 'e';
    DAT_00573d28._1_1_ = 'r';
    DAT_00573d28._2_1_ = 'r';
    DAT_00573d28._3_1_ = 'o';
    DAT_00573d2c = 0x72;
    DAT_00573d2d = bVar1;
    __cxa_guard_release(&DAT_00573d14);
    __aeabi_atexit(&DAT_00573d18,std::__cxx11::string::~string,&DAT_004687e8);
  }
  __s = strerror_r(param_3,acStack_60,0x40);
  if (__s == (char *)0x0) {
    puVar3 = param_1 + 2;
    *param_1 = (uint)puVar3;
    __n_00 = DAT_00573d1c;
    __src = DAT_00573d18;
    if (DAT_00573d18 != (undefined4 *)-DAT_00573d1c && DAT_00573d18 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_64 = DAT_00573d1c;
    if (DAT_00573d1c < 0x10) {
      if (DAT_00573d1c == 1) {
        *(undefined1 *)(param_1 + 2) = *(undefined1 *)DAT_00573d18;
        goto LAB_003bc01e;
      }
      if (DAT_00573d1c == 0) goto LAB_003bc01e;
    }
    else {
      puVar3 = (uint *)std::__cxx11::string::_M_create(param_1,(uint)&local_64);
      *param_1 = (uint)puVar3;
      param_1[2] = local_64;
    }
    memcpy(puVar3,__src,__n_00);
    puVar3 = (uint *)*param_1;
    __n_00 = local_64;
LAB_003bc01e:
    param_1[1] = __n_00;
    *(undefined1 *)((int)puVar3 + __n_00) = 0;
    return param_1;
  }
  puVar3 = param_1 + 2;
  *param_1 = (uint)puVar3;
  __n = strlen(__s);
  local_64 = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(char *)(param_1 + 2) = *__s;
      goto LAB_003bbfc0;
    }
    if (__n == 0) goto LAB_003bbfc0;
  }
  else {
    puVar3 = (uint *)std::__cxx11::string::_M_create(param_1,(uint)&local_64);
    *param_1 = (uint)puVar3;
    param_1[2] = local_64;
  }
  memcpy(puVar3,__s,__n);
  puVar3 = (uint *)*param_1;
  __n = local_64;
LAB_003bbfc0:
  param_1[1] = __n;
  *(undefined1 *)((int)puVar3 + __n) = 0;
  return param_1;
}

