// rea decompile_all
// name: FUN_001955c8
// address: 0x1955c8
// body: available
// range: 0x1955c8-0x1957fd inclusive
// range: 0x19583c-0x19583f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x19583c to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001955c8(void)

{
  char cVar1;
  uint __n;
  ostream *poVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint local_b4;
  uint *local_b0;
  uint local_ac;
  uint local_a8 [4];
  undefined1 *local_98 [2];
  undefined1 auStack_90 [16];
  int local_80;
  int local_7c;
  int local_78;
  char local_74;
  undefined1 auStack_70 [40];
  undefined4 *local_48;
  uint local_44;
  undefined4 local_40 [8];
  
  if (DAT_004cfd34 == '\0') {
    return 0xffffffff;
  }
  FUN_0024f8a8(&local_48,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc",0x362
              );
  poVar2 = (ostream *)FUN_0024ffcc(&local_48);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"zlog_resume()",0xd);
  FUN_0024ff84(&local_48);
  cVar1 = DAT_004cfd35;
  if (DAT_004cfda8 == 0) {
    FUN_0024f8a8(&local_48,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc",
                 0x364);
    poVar2 = (ostream *)FUN_0024ffcc(&local_48);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2," alreay running",0xf);
    FUN_0024ff84(&local_48);
    return 0xffffffff;
  }
  iVar6 = (int)DAT_004cfd35;
  if (iVar6 != 0) {
    FUN_0019325c(DAT_004cfdb0);
    FUN_001909ac(0xffffffff,0);
    goto LAB_001956a4;
  }
  local_98[0] = auStack_90;
  FUN_0018f0e4(local_98,DAT_004cfdb0,DAT_004cfdb0 + DAT_004cfdb4);
  local_74 = cVar1;
  local_80 = iVar6;
  local_7c = iVar6;
  local_78 = iVar6;
  FUN_003c83d4(local_98);
  FUN_003c8c80(auStack_70,local_98);
  FUN_003c8c80(&local_48,auStack_70);
  __n = local_44;
  puVar5 = local_48;
  local_b4 = local_44;
  local_b0 = local_a8;
  if (local_44 < 0x10) {
    if (local_44 == 1) {
      local_a8[0] = CONCAT31(local_a8[0]._1_3_,*(undefined1 *)local_48);
    }
    else if (local_44 != 0) goto LAB_001957a2;
  }
  else {
    local_b0 = (uint *)std::__cxx11::string::_M_create((uint *)&local_b0,(uint)&local_b4);
    local_a8[0] = local_b4;
LAB_001957a2:
    memcpy(local_b0,puVar5,__n);
  }
  *(undefined1 *)((int)local_b0 + local_b4) = 0;
  local_ac = local_b4;
  FUN_0004dfb4(&local_48);
  FUN_0004dfb4(auStack_70);
  FUN_0004dfb4(local_98);
  FUN_0019325c(local_b0);
  if (local_b0 != local_a8) {
    operator_delete(local_b0);
  }
LAB_001956a4:
  FUN_001909ac(0xffffffff,0);
  iVar6 = DAT_004cfda0;
  DAT_004cfda8 = 0;
  if (DAT_004cfda0 != DAT_004cfd9c) {
    iVar7 = DAT_004cfd9c;
    do {
      while (*(int *)(iVar7 + 0x48) != -2) {
        *(undefined1 *)(iVar7 + 0x5c) = 1;
        iVar7 = iVar7 + 100;
        if (iVar6 == iVar7) goto LAB_0019573a;
      }
      *(undefined4 *)(iVar7 + 0x2c) = 0;
      iVar3 = *(int *)(iVar7 + 0x28) + 1;
      *(int *)(iVar7 + 0x28) = iVar3;
      FUN_00191a3c(&local_48,iVar7 + 8,iVar3,0);
      puVar5 = *(undefined4 **)(iVar7 + 0x30);
      if (local_48 == local_40) {
        std::__cxx11::string::_M_assign((string *)(iVar7 + 0x30));
      }
      else {
        if ((undefined4 *)(iVar7 + 0x38) == puVar5) {
          *(undefined4 **)(iVar7 + 0x30) = local_48;
          *(uint *)(iVar7 + 0x34) = local_44;
          *(undefined4 *)(iVar7 + 0x38) = local_40[0];
        }
        else {
          *(undefined4 **)(iVar7 + 0x30) = local_48;
          uVar4 = *(undefined4 *)(iVar7 + 0x38);
          *(uint *)(iVar7 + 0x34) = local_44;
          *(undefined4 *)(iVar7 + 0x38) = local_40[0];
          if (puVar5 != (undefined4 *)0x0) {
            local_48 = puVar5;
            local_40[0] = uVar4;
            goto LAB_00195710;
          }
        }
        local_48 = local_40;
      }
LAB_00195710:
      local_44 = 0;
      *(undefined1 *)local_48 = 0;
      if (local_48 != local_40) {
        operator_delete(local_48);
      }
      *(undefined4 *)(iVar7 + 0x4c) = 0;
      iVar3 = iVar7 + 100;
      uVar4 = FUN_0018e2c8(*(undefined4 *)(iVar7 + 0x30),*(undefined4 *)(iVar7 + 0x20));
      *(undefined1 *)(iVar7 + 0x5c) = 1;
      *(undefined4 *)(iVar7 + 0x48) = uVar4;
      iVar7 = iVar3;
    } while (iVar6 != iVar3);
  }
LAB_0019573a:
  FUN_000f2370();
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
  FUN_0018f7ec("zlog_resume");
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
  return 0;
}

