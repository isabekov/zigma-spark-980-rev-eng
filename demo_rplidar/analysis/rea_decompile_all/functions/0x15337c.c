// rea decompile_all
// name: FUN_0015337c
// address: 0x15337c
// body: available
// range: 0x15337c-0x153473 inclusive
// range: 0x15348c-0x15348f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x15348c to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00153412) */
/* WARNING: Removing unreachable block (ram,0x00153416) */
/* WARNING: Removing unreachable block (ram,0x0015341a) */
/* WARNING: Removing unreachable block (ram,0x0015341e) */

void FUN_0015337c(int param_1,undefined4 param_2)

{
  ostream *poVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_20 [8];
  
  FUN_0024f8a8(auStack_20,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/eslam_virtual_wall.cpp"
               ,0x50b);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar1,"virtual_wall_handle_380_command(cmd=",0x24);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,")",1);
  FUN_0024ff84(auStack_20);
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004c26ac);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  if (param_1 == 1) {
    DAT_004c2ffc = 0;
    DAT_004c2fd0 = 0xffffffff;
    DAT_004c2fd4 = 0xffffffff;
    DAT_004c2fd8 = 0xffffffff;
  }
  else if (param_1 == 2) {
    FUN_00150294("clear_room_lines\n");
    iVar2 = 0;
    do {
      iVar3 = iVar2 + 0x96;
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 * 8;
      (&DAT_004c27dd)[iVar3] = (&DAT_004c27dd)[iVar3] & 0xfe;
    } while (iVar2 != 0x20);
    DAT_004c2fbc = 0;
    DAT_004c300c = DAT_004c3008;
    DAT_004c3018 = DAT_004c3014;
    DAT_004c2ffd = 0;
    DAT_004c2fd0 = 0xffffffff;
    DAT_004c2fd4 = 0xffffffff;
    DAT_004c2fd8 = 0xffffffff;
  }
  else if (param_1 == 0) {
    FUN_001507cc(param_2);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004c26ac);
  return;
}

