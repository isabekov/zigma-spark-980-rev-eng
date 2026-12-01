// rea decompile_all
// name: FUN_0002ea4c
// address: 0x2ea4c
// body: available
// range: 0x2ea4c-0x2ee03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002ea4c(void)

{
  undefined4 *puVar1;
  tm *ptVar2;
  int iVar3;
  int *piVar4;
  timespec local_cb1c;
  undefined1 *local_cb14 [2];
  undefined1 auStack_cb0c [16];
  undefined1 *local_cafc [2];
  undefined1 auStack_caf4 [16];
  undefined1 *local_cae4 [2];
  undefined1 auStack_cadc [16];
  undefined1 *local_cacc [2];
  undefined1 auStack_cac4 [16];
  int *local_cab4;
  int local_cab0;
  int local_caac;
  int iStack_caa8;
  int local_caa4;
  int iStack_caa0;
  int iStack_ca9c;
  int iStack_ca98;
  int local_ca94;
  long lStack_ca90;
  char *pcStack_ca8c;
  undefined *puStack_ca88;
  code *local_ca84;
  locale alStack_ca68 [28];
  __basic_file<char> a_Stack_ca4c [80];
  undefined **local_c9fc;
  locale alStack_c9e0 [28];
  __basic_file<char> a_Stack_c9c4 [80];
  undefined1 *local_c974;
  undefined1 auStack_c96c [33812];
  undefined **ppuStack_4558;
  locale alStack_453c [28];
  __basic_file<char> a_Stack_4520 [80];
  undefined1 *puStack_44d0;
  undefined1 auStack_44c8 [17432];
  code *apcStack_b0 [5];
  int local_9c;
  
  prctl(0xf,"sched_helper",0,0,0);
  FUN_0004d808(local_cafc);
  FUN_0004bec4(local_cae4);
  FUN_0002c208(local_cacc,local_cafc,local_cae4);
  puVar1 = (undefined4 *)std::__cxx11::string::append((char *)local_cacc);
  local_cab4 = &local_caac;
  piVar4 = puVar1 + 2;
  if ((int *)*puVar1 == piVar4) {
    local_caac = *piVar4;
    iStack_caa8 = puVar1[3];
    local_caa4 = puVar1[4];
    iStack_caa0 = puVar1[5];
  }
  else {
    local_caac = puVar1[2];
    local_cab4 = (int *)*puVar1;
  }
  local_cab0 = puVar1[1];
  *puVar1 = piVar4;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  FUN_0018fff0((ostream *)&puStack_ca88,&local_cab4,0x30);
  if (local_cab4 != &local_caac) {
    operator_delete(local_cab4);
  }
  if (local_cacc[0] != auStack_cac4) {
    operator_delete(local_cacc[0]);
  }
  if (local_cae4[0] != auStack_cadc) {
    operator_delete(local_cae4[0]);
  }
  if (local_cafc[0] != auStack_caf4) {
    operator_delete(local_cafc[0]);
  }
  if (local_9c == 0) {
    std::operator<<((ostream *)&puStack_ca88,"map:\n");
    FUN_00027560(&local_cab4,"/proc/self/maps");
    FUN_0002b244(&local_cab4,(ostream *)&puStack_ca88);
    if (local_cab4 != &local_caac) {
      operator_delete(local_cab4);
    }
  }
  if (DAT_0048ea08 == 0) {
    do {
      if (local_9c == 0) {
        local_cb1c.tv_sec = time((time_t *)0x0);
        ptVar2 = localtime(&local_cb1c.tv_sec);
        local_cab4 = (int *)ptVar2->tm_sec;
        local_cab0 = ptVar2->tm_min;
        local_caac = ptVar2->tm_hour;
        iStack_caa8 = ptVar2->tm_mday;
        local_caa4 = ptVar2->tm_mon;
        iStack_caa0 = ptVar2->tm_year;
        iStack_ca9c = ptVar2->tm_wday;
        iStack_ca98 = ptVar2->tm_yday;
        local_ca94 = ptVar2->tm_isdst;
        lStack_ca90 = ptVar2->tm_gmtoff;
        pcStack_ca8c = ptVar2->tm_zone;
        FUN_0002e89c((ostream *)&puStack_ca88,&local_cab4,"I%m%d %H:%M:%S\n");
        local_cb14[0] = auStack_cb0c;
        FUN_000274ec(local_cb14,"/proc/stat","");
        FUN_0002b244(local_cb14,(ostream *)&puStack_ca88);
        if (local_cb14[0] != auStack_cb0c) {
          operator_delete(local_cb14[0]);
        }
        local_cafc[0] = auStack_caf4;
        FUN_000274ec(local_cafc,"/proc/diskstats","");
        FUN_0002b244(local_cafc,(ostream *)&puStack_ca88);
        if (local_cafc[0] != auStack_caf4) {
          operator_delete(local_cafc[0]);
        }
        local_cae4[0] = auStack_cadc;
        FUN_000274ec(local_cae4,"/proc/sched_debug","");
        FUN_0002b244(local_cae4,(ostream *)&puStack_ca88);
        if (local_cae4[0] != auStack_cadc) {
          operator_delete(local_cae4[0]);
        }
        local_cacc[0] = auStack_cac4;
        FUN_000274ec(local_cacc,"/proc/buddyinfo","");
        FUN_0002b244(local_cacc,(ostream *)&puStack_ca88);
        if (local_cacc[0] != auStack_cac4) {
          operator_delete(local_cacc[0]);
        }
      }
      local_cb1c.tv_sec = 10;
      local_cb1c.tv_nsec = 0;
      do {
        iVar3 = nanosleep(&local_cb1c,&local_cb1c);
        if (iVar3 != -1) break;
        piVar4 = __errno_location();
      } while (*piVar4 == 4);
    } while (DAT_0048ea08 == 0);
  }
  FUN_00190648((ostream *)&puStack_ca88);
  puStack_ca88 = &DAT_0045f424;
  apcStack_b0[0] = (code *)&DAT_0045f438;
  ppuStack_4558 = &PTR_LAB_00027be4_1_00463b60;
  if (puStack_44d0 != auStack_44c8) {
    operator_delete(puStack_44d0);
  }
  ppuStack_4558 = (undefined **)std::ios_base::Init::Init;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file(a_Stack_4520);
  ppuStack_4558 = (undefined **)link;
  std::locale::~locale(alStack_453c);
  puStack_ca88 = &DAT_0045f3dc;
  apcStack_b0[0] = (code *)&DAT_0045f3f0;
  local_c9fc = &PTR_LAB_00027b88_1_00463b20;
  if (local_c974 != auStack_c96c) {
    operator_delete(local_c974);
  }
  local_c9fc = (undefined **)std::ios_base::Init::Init;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file(a_Stack_c9c4);
  local_c9fc = (undefined **)link;
  std::locale::~locale(alStack_c9e0);
  puStack_ca88 = &DAT_00463bcc;
  apcStack_b0[0] = (code *)&DAT_00463be0;
  local_ca84 = std::ios_base::Init::Init;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file(a_Stack_ca4c);
  local_ca84 = link;
  std::locale::~locale(alStack_ca68);
  puStack_ca88 = &DAT_00463ba4;
  apcStack_b0[0] = pwrite;
  std::ios_base::~ios_base((ios_base *)apcStack_b0);
  return;
}

