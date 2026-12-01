// rea decompile_all
// name: FUN_00064f80
// address: 0x64f80
// body: available
// range: 0x64f80-0x6514f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00064f80(undefined4 param_1,int *param_2)

{
  ostream *poVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int local_b0;
  int local_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int local_9c;
  int local_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int local_88;
  int local_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int local_74;
  int local_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int local_60;
  int local_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int local_4c;
  int local_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int local_24;
  
  iVar5 = *param_2;
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00480d1c << 0x1f)) &&
     (iVar4 = __cxa_guard_acquire(&DAT_00480d1c), iVar4 != 0)) {
    FUN_00108cac(&DAT_00480d20);
    __cxa_guard_release(&DAT_00480d1c);
    __aeabi_atexit(&DAT_00480d20,FUN_00109178 + 1,&DAT_004687e8);
  }
  if (iVar5 == DAT_00480d2c) {
    iVar4 = param_2[1];
    if (0 < iVar4) {
      iVar3 = 0;
      do {
        iVar6 = iVar4 - iVar3;
        if (7 < iVar6) {
          iVar6 = 8;
        }
        local_c0 = param_2[iVar3 * 5 + 2];
        iStack_bc = param_2[iVar3 * 5 + 3];
        iStack_b8 = param_2[iVar3 * 5 + 4];
        iStack_b4 = param_2[iVar3 * 5 + 5];
        local_b0 = param_2[iVar3 * 5 + 6];
        if (iVar6 != 1) {
          iVar2 = iVar3 + 1;
          local_ac = param_2[iVar2 * 5 + 2];
          iStack_a8 = param_2[iVar2 * 5 + 3];
          iStack_a4 = param_2[iVar2 * 5 + 4];
          iStack_a0 = param_2[iVar2 * 5 + 5];
          local_9c = param_2[iVar2 * 5 + 6];
          if (iVar6 != 2) {
            iVar2 = iVar3 + 2;
            local_98 = param_2[iVar2 * 5 + 2];
            iStack_94 = param_2[iVar2 * 5 + 3];
            iStack_90 = param_2[iVar2 * 5 + 4];
            iStack_8c = param_2[iVar2 * 5 + 5];
            local_88 = param_2[iVar2 * 5 + 6];
            if (iVar6 != 3) {
              iVar2 = iVar3 + 3;
              local_84 = param_2[iVar2 * 5 + 2];
              iStack_80 = param_2[iVar2 * 5 + 3];
              iStack_7c = param_2[iVar2 * 5 + 4];
              iStack_78 = param_2[iVar2 * 5 + 5];
              local_74 = param_2[iVar2 * 5 + 6];
              if (iVar6 != 4) {
                iVar2 = iVar3 + 4;
                local_70 = param_2[iVar2 * 5 + 2];
                iStack_6c = param_2[iVar2 * 5 + 3];
                iStack_68 = param_2[iVar2 * 5 + 4];
                iStack_64 = param_2[iVar2 * 5 + 5];
                local_60 = param_2[iVar2 * 5 + 6];
                if (iVar6 != 5) {
                  iVar2 = iVar3 + 5;
                  local_5c = param_2[iVar2 * 5 + 2];
                  iStack_58 = param_2[iVar2 * 5 + 3];
                  iStack_54 = param_2[iVar2 * 5 + 4];
                  iStack_50 = param_2[iVar2 * 5 + 5];
                  local_4c = param_2[iVar2 * 5 + 6];
                  if (iVar6 != 6) {
                    iVar2 = iVar3 + 6;
                    local_48 = param_2[iVar2 * 5 + 2];
                    iStack_44 = param_2[iVar2 * 5 + 3];
                    iStack_40 = param_2[iVar2 * 5 + 4];
                    iStack_3c = param_2[iVar2 * 5 + 5];
                    local_38 = param_2[iVar2 * 5 + 6];
                    if (iVar6 != 7) {
                      iVar2 = iVar3 + 7;
                      local_34 = param_2[iVar2 * 5 + 2];
                      iStack_30 = param_2[iVar2 * 5 + 3];
                      iStack_2c = param_2[iVar2 * 5 + 4];
                      iStack_28 = param_2[iVar2 * 5 + 5];
                      local_24 = param_2[iVar2 * 5 + 6];
                    }
                  }
                }
              }
            }
          }
        }
        iVar2 = iVar3 + iVar6;
        FUN_001e8e64(iVar5,iVar3,iVar6,iVar4,&local_c0);
        iVar3 = iVar2;
      } while (iVar2 < iVar4);
      return;
    }
  }
  else {
    FUN_0024f8a8(&local_c0,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x34ee);
    poVar1 = (ostream *)FUN_0024ffcc(&local_c0);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar1,"dynamic_send_polygon room_id fail",0x21);
    FUN_0024ff84(&local_c0);
  }
  return;
}

