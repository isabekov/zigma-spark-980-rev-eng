// rea decompile_all
// name: FUN_0018fff0
// address: 0x18fff0
// body: available
// range: 0x18fff0-0x1902eb inclusive
// range: 0x19031a-0x19032b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x190154 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0018fff0(int *param_1,undefined4 *param_2,uint param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint *puVar3;
  filebuf *this;
  uint uVar4;
  undefined1 *__src;
  undefined *puVar5;
  uint uStack_44d4;
  code *apcStack_44d0 [7];
  locale alStack_44b4 [28];
  __basic_file<char> a_Stack_4498 [80];
  uint *local_4448;
  uint local_4444;
  uint local_4440 [4];
  int local_4430;
  undefined1 auStack_442c [17408];
  int iStack_2c;
  
  std::ios_base::ios_base((ios_base *)(param_1 + 0x3276));
  param_1[0x3292] = 0;
  *(undefined1 *)(param_1 + 0x3293) = 0;
  *(undefined1 *)((int)param_1 + 0xca4d) = 0;
  param_1[0x3294] = 0;
  param_1[0x3295] = 0;
  param_1[0x3296] = 0;
  param_1[0x3297] = 0;
  *param_1 = (int)&DAT_00463ba4;
  param_1[0x3276] = (int)&DAT_00463bb8;
  std::ios::init((streambuf *)(param_1 + 0x3276));
  *param_1 = (int)&DAT_00463bcc;
  param_1[0x3276] = (int)&DAT_00463be0;
  std::filebuf::filebuf((filebuf *)(param_1 + 1));
  std::ios::init((streambuf *)(*(int *)(*param_1 + -0xc) + (int)param_1));
  *param_1 = (int)&DAT_0045f3dc;
  param_1[0x3276] = (int)&DAT_0045f3f0;
  std::filebuf::filebuf((filebuf *)(param_1 + 0x23));
  this = (filebuf *)(param_1 + 0x214c);
  param_1[0x45] = (int)(param_1 + 0x47);
  param_1[0x46] = 0;
  *(undefined1 *)(param_1 + 0x47) = 0;
  param_1[0x23] = (int)&PTR_LAB_00027b88_1_00463b20;
  param_1[0x214b] = 0;
  *param_1 = (int)&DAT_0045f424;
  param_1[0x3276] = (int)&DAT_0045f438;
  std::filebuf::filebuf(this);
  cVar1 = DAT_004cfd34;
  puVar5 = &DAT_00463b58;
  param_1[0x216e] = (int)(param_1 + 0x2170);
  param_1[0x214c] = (int)&PTR_LAB_00027be4_1_00463b60;
  param_1[0x216f] = 0;
  *(undefined1 *)(param_1 + 0x2170) = 0;
  param_1[0x3275] = 0;
  param_1[0x2174] = -1;
  if (cVar1 == '\0') {
    FUN_0018e338(param_1,param_2,param_3,0xffffffff,param_3,&DAT_00463b58);
    return param_1;
  }
  std::filebuf::filebuf((filebuf *)apcStack_44d0);
  local_4448 = local_4440;
  uVar4 = param_2[1];
  __src = (undefined1 *)*param_2;
  apcStack_44d0[0] = (code *)(puVar5 + 8);
  if (__src != (undefined1 *)-uVar4 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  uStack_44d4 = uVar4;
  if (uVar4 < 0x10) {
    if (uVar4 == 1) {
      local_4440[0] = CONCAT31(local_4440[0]._1_3_,*__src);
    }
    else if (uVar4 != 0) goto LAB_001902aa;
  }
  else {
    local_4448 = (uint *)std::__cxx11::string::_M_create((uint *)&local_4448,(uint)&uStack_44d4);
    local_4440[0] = uStack_44d4;
LAB_001902aa:
    memcpy(local_4448,__src,uVar4);
  }
  uVar2 = 0x241;
  if ((param_3 & 1) != 0) {
    uVar2 = 0x441;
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
  std::filebuf::operator=(this,(filebuf *)apcStack_44d0);
  puVar3 = (uint *)param_1[0x216e];
  if (local_4448 == local_4440) {
    std::__cxx11::string::_M_assign((string *)(param_1 + 0x216e));
  }
  else {
    if ((uint *)(param_1 + 0x2170) == puVar3) {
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
        goto LAB_001901fc;
      }
    }
    local_4448 = local_4440;
  }
LAB_001901fc:
  local_4444 = 0;
  *(undefined1 *)local_4448 = 0;
  param_1[0x2174] = local_4430;
  memcpy(param_1 + 0x2175,auStack_442c,0x4400);
  apcStack_44d0[0] = (code *)(puVar5 + 8);
  param_1[0x3275] = iStack_2c;
  if (local_4448 != local_4440) {
    operator_delete(local_4448);
  }
  apcStack_44d0[0] = std::ios_base::Init::Init;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file(a_Stack_4498);
  apcStack_44d0[0] = link;
  std::locale::~locale(alStack_44b4);
  param_1[0x3294] = (int)this;
  return param_1;
}

