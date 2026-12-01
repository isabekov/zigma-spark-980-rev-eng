// rea decompile_all
// name: FUN_001903a0
// address: 0x1903a0
// body: available
// range: 0x1903a0-0x1905eb inclusive
// range: 0x1905f6-0x190607 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x19044c to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001903a0(int *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  undefined1 *__src;
  uint uStack_44d4;
  undefined **appuStack_44d0 [7];
  locale alStack_44b4 [28];
  __basic_file<char> a_Stack_4498 [80];
  uint *local_4448;
  uint local_4444;
  uint local_4440 [4];
  int local_4430;
  undefined1 auStack_442c [17408];
  int iStack_2c;
  
  if (DAT_004cfd34 == '\0') {
    FUN_0018e338();
    iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
    goto LAB_00190584;
  }
  iVar1 = param_1[0x2174];
  if (iVar1 != -1) {
    if (0 < param_1[0x3275]) {
      if (DAT_004cfd3c != (code *)0x0) {
        (*DAT_004cfd3c)(iVar1,param_1 + 0x2175);
        iVar1 = param_1[0x2174];
      }
      param_1[0x3275] = 0;
    }
    if (DAT_004cfd40 != (code *)0x0) {
      (*DAT_004cfd40)(iVar1);
    }
    param_1[0x2174] = -1;
  }
  std::filebuf::filebuf((filebuf *)appuStack_44d0);
  local_4448 = local_4440;
  uVar4 = param_2[1];
  __src = (undefined1 *)*param_2;
  appuStack_44d0[0] = &PTR_LAB_00027be4_1_00463b60;
  if (__src != (undefined1 *)-uVar4 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  uStack_44d4 = uVar4;
  if (uVar4 < 0x10) {
    if (uVar4 == 1) {
      local_4440[0] = CONCAT31(local_4440[0]._1_3_,*__src);
    }
    else if (uVar4 != 0) goto LAB_001905a8;
  }
  else {
    local_4448 = (uint *)std::__cxx11::string::_M_create((uint *)&local_4448,(uint)&uStack_44d4);
    local_4440[0] = uStack_44d4;
LAB_001905a8:
    memcpy(local_4448,__src,uVar4);
  }
  uVar2 = 0x441;
  if ((param_3 & 1) == 0) {
    uVar2 = 0x241;
  }
  *(undefined1 *)((int)local_4448 + uStack_44d4) = 0;
  iStack_2c = 0;
  local_4444 = uStack_44d4;
  if (DAT_004cfd38 == (code *)0x0) {
    local_4430 = -1;
  }
  else {
    local_4430 = (*DAT_004cfd38)(local_4448,uVar2);
  }
  std::filebuf::operator=((filebuf *)(param_1 + 0x214c),(filebuf *)appuStack_44d0);
  puVar3 = (uint *)param_1[0x216e];
  if (local_4448 == local_4440) {
    std::__cxx11::string::_M_assign((string *)(param_1 + 0x216e));
  }
  else {
    if (puVar3 == (uint *)(param_1 + 0x2170)) {
      param_1[0x216e] = (int)local_4448;
      param_1[0x216f] = local_4444;
      param_1[0x2170] = local_4440[0];
    }
    else {
      uVar4 = param_1[0x2170];
      param_1[0x216e] = (int)local_4448;
      param_1[0x216f] = local_4444;
      param_1[0x2170] = local_4440[0];
      if (puVar3 != (uint *)0x0) {
        local_4448 = puVar3;
        local_4440[0] = uVar4;
        goto LAB_001904fa;
      }
    }
    local_4448 = local_4440;
  }
LAB_001904fa:
  local_4444 = 0;
  *(undefined1 *)local_4448 = 0;
  param_1[0x2174] = local_4430;
  memcpy(param_1 + 0x2175,auStack_442c,0x4400);
  appuStack_44d0[0] = &PTR_LAB_00027be4_1_00463b60;
  param_1[0x3275] = iStack_2c;
  if (local_4448 != local_4440) {
    operator_delete(local_4448);
  }
  appuStack_44d0[0] = (undefined **)std::ios_base::Init::Init;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file(a_Stack_4498);
  appuStack_44d0[0] = (undefined **)link;
  std::locale::~locale(alStack_44b4);
  iVar1 = (int)param_1 + *(int *)(*param_1 + -0xc);
  *(filebuf **)(iVar1 + 0x78) = (filebuf *)(param_1 + 0x214c);
LAB_00190584:
  std::ios::clear(iVar1,0);
  return;
}

