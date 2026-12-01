// rea decompile_all
// name: FUN_0009b74c
// address: 0x9b74c
// body: available
// range: 0x9b74c-0x9bbf9 inclusive
// range: 0x9bc14-0x9bc1b inclusive
// range: 0x9bc24-0x9bc2b inclusive
// range: 0x9bc2e-0x9bc35 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9bbee to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x9bbf6 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x9bc18 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x9bc28 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x9bc32 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0009b74c(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  ostream *poVar3;
  size_t sVar4;
  undefined4 *puVar5;
  uint uVar6;
  char *pcVar7;
  int *piVar8;
  undefined1 local_85;
  int local_84;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  undefined1 *local_70;
  int local_6c;
  undefined1 local_68 [16];
  undefined1 *local_58;
  int local_54;
  undefined1 local_50 [16];
  int *local_40;
  uint local_3c;
  int local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x10));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    local_85 = (char)param_2;
    (**(code **)(param_1 + 0x34))(param_1 + 0x28,&local_85);
  }
  if (param_2 == 0) {
    pcVar7 = (char *)&DAT_003d069c;
  }
  else {
    pcVar7 = "on";
  }
  printf("set_laser %s\n",pcVar7);
  FUN_0024f8a8(auStack_80,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc",0xf2);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_80);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"set_laser ",10);
  sVar4 = strlen(pcVar7);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,pcVar7,sVar4);
  FUN_0024ff84(auStack_80);
  *(char *)(param_1 + 0x40) = (char)param_2;
  if (*(char *)(param_1 + 0xc) != '\0') goto LAB_0009b7e2;
  uVar6 = (uint)DAT_0048f638;
  DataMemoryBarrier(0x1b);
  if (((DAT_0048f638 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0048f638), iVar2 != 0)) {
    DAT_0048f648 = &DAT_0048f650;
    DAT_0048f650 = CONCAT31(DAT_0048f650._1_3_,(char)(uVar6 & 1));
    DAT_0048f64c = uVar6 & 1;
    __cxa_guard_release(&DAT_0048f638);
    __aeabi_atexit(&DAT_0048f648,std::__cxx11::string::~string,&DAT_004687e8);
  }
  uVar6 = (uint)DAT_0048f640;
  DataMemoryBarrier(0x1b);
  if (((DAT_0048f640 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0048f640), iVar2 != 0)) {
    DAT_0048f678 = &DAT_0048f680;
    DAT_0048f680 = CONCAT31(DAT_0048f680._1_3_,(char)(uVar6 & 1));
    DAT_0048f67c = uVar6 & 1;
    __cxa_guard_release(&DAT_0048f640);
    __aeabi_atexit(&DAT_0048f678,std::__cxx11::string::~string,&DAT_004687e8);
  }
  DataMemoryBarrier(0x1b);
  bVar1 = DAT_0048f63c & 1;
  if (((DAT_0048f63c & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0048f63c), iVar2 != 0)) {
    DAT_0048f668 = 0x3433;
    DAT_0048f660 = (char *)&DAT_0048f668;
    DAT_0048f664 = (char *)0x2;
    DAT_0048f66a = bVar1;
    __cxa_guard_release(&DAT_0048f63c);
    __aeabi_atexit(&DAT_0048f660,std::__cxx11::string::~string,&DAT_004687e8);
  }
  if (DAT_0048f645 == '\0') {
    DAT_0048f645 = '\x01';
    pcVar7 = getenv("GPIO_HOSLAM_RADAR_POWER");
    if (pcVar7 != (char *)0x0) {
      strlen(pcVar7);
      std::__cxx11::string::_M_replace(0x48f660,0,DAT_0048f664,(uint)pcVar7);
    }
    FUN_0024f8a8(auStack_78,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc",0xff);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_78);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"GPIO_HOSLAM_RADAR_POWER=",0x18);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,DAT_0048f660,(int)DAT_0048f664);
    FUN_0024ff84(auStack_78);
    local_6c = 0;
    local_68[0] = 0;
    local_70 = local_68;
    std::__cxx11::string::reserve((uint)&local_70);
    if (0x7fffffffU - local_6c < 0x14) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((char *)&local_70,0x3d3ab4);
    std::__cxx11::string::_M_append((char *)&local_70,(uint)DAT_0048f660);
    if (0x7fffffffU - local_6c < 10) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar5 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_70,0x3d3acc);
    piVar8 = puVar5 + 2;
    local_40 = (int *)*puVar5;
    if (local_40 == piVar8) {
      local_38 = *piVar8;
      uStack_34 = puVar5[3];
      uStack_30 = puVar5[4];
      uStack_2c = puVar5[5];
      local_40 = &local_38;
    }
    else {
      local_38 = puVar5[2];
    }
    local_3c = puVar5[1];
    *puVar5 = piVar8;
    *(undefined1 *)(puVar5 + 2) = 0;
    puVar5[1] = 0;
    iVar2 = DAT_0048f650;
    piVar8 = DAT_0048f648;
    if (local_40 == &local_38) {
      std::__cxx11::string::_M_assign((string *)&DAT_0048f648);
    }
    else {
      DAT_0048f64c = local_3c;
      if (DAT_0048f648 != &DAT_0048f650) {
        DAT_0048f648 = local_40;
        DAT_0048f650 = local_38;
        if (piVar8 != (int *)0x0) {
          local_40 = piVar8;
          local_38 = iVar2;
          goto LAB_0009b978;
        }
      }
      DAT_0048f650 = local_38;
      DAT_0048f648 = local_40;
      local_40 = &local_38;
    }
LAB_0009b978:
    local_3c = 0;
    *(char *)local_40 = '\0';
    if (local_40 != &local_38) {
      operator_delete(local_40);
    }
    if (local_70 != local_68) {
      operator_delete(local_70);
    }
    local_54 = 0;
    local_50[0] = 0;
    local_58 = local_50;
    std::__cxx11::string::reserve((uint)&local_58);
    if (0x7fffffffU - local_54 < 0x14) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((char *)&local_58,0x3d3ab4);
    std::__cxx11::string::_M_append((char *)&local_58,(uint)DAT_0048f660);
    if (0x7fffffffU - local_54 < 6) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar5 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0x3d3ad8);
    piVar8 = puVar5 + 2;
    local_40 = (int *)*puVar5;
    if (local_40 == piVar8) {
      local_38 = *piVar8;
      uStack_34 = puVar5[3];
      uStack_30 = puVar5[4];
      uStack_2c = puVar5[5];
      local_40 = &local_38;
    }
    else {
      local_38 = puVar5[2];
    }
    local_3c = puVar5[1];
    *puVar5 = piVar8;
    *(undefined1 *)(puVar5 + 2) = 0;
    puVar5[1] = 0;
    iVar2 = DAT_0048f680;
    piVar8 = DAT_0048f678;
    if (local_40 == &local_38) {
      std::__cxx11::string::_M_assign((string *)&DAT_0048f678);
    }
    else {
      DAT_0048f67c = local_3c;
      if (DAT_0048f678 != &DAT_0048f680) {
        DAT_0048f678 = local_40;
        DAT_0048f680 = local_38;
        if (piVar8 != (int *)0x0) {
          local_40 = piVar8;
          local_38 = iVar2;
          goto LAB_0009ba5e;
        }
      }
      DAT_0048f680 = local_38;
      DAT_0048f678 = local_40;
      local_40 = &local_38;
    }
LAB_0009ba5e:
    local_3c = 0;
    *(char *)local_40 = '\0';
    if (local_40 != &local_38) {
      operator_delete(local_40);
    }
    if (local_58 != local_50) {
      operator_delete(local_58);
    }
  }
  iVar2 = FUN_0004e134(&DAT_0048f678);
  if (iVar2 == 0) {
    local_84 = 0x16;
    local_40 = &local_38;
    local_40 = (int *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_84);
    local_38 = local_84;
    *local_40 = 0x7379732f;
    local_40[2] = 0x672f7373;
    local_40[3] = 0x2f6f6970;
    local_40[4] = 0x6f707865;
    local_40[1] = 0x616c632f;
    *(undefined2 *)(local_40 + 5) = 0x7472;
    local_3c = local_84;
    *(char *)((int)local_40 + local_84) = '\0';
    FUN_0004bfec(&local_40,DAT_0048f660,2);
    if (local_40 != &local_38) {
      operator_delete(local_40);
    }
    FUN_0004bfec(&DAT_0048f648,"out",3);
    if (param_2 == 0) goto LAB_0009ba84;
LAB_0009ba94:
    pcVar7 = "1";
  }
  else {
    if (param_2 != 0) goto LAB_0009ba94;
LAB_0009ba84:
    pcVar7 = "0";
  }
  FUN_0004bfec(&DAT_0048f678,pcVar7,1);
LAB_0009b7e2:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x10));
  return;
}

