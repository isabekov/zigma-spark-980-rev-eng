// rea decompile_all
// name: FUN_0004a4a4
// address: 0x4a4a4
// body: available
// range: 0x4a4a4-0x4a70d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4a70a to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0004a4a4(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  ostream *poVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  undefined4 extraout_r1;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint *__s;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  undefined1 uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint *puVar23;
  longlong lVar24;
  longlong lVar25;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  undefined4 local_60;
  int local_5c;
  undefined8 local_58;
  uint local_4c [10];
  
  if (*(int *)(param_1 + 0x1c) == -1) {
    return;
  }
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 4));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  if ((*(int *)(param_2 + 0x34) != 0) || (*(int *)(param_2 + 0x38) != 0)) {
    local_58._0_4_ = 0;
    local_60 = 0;
    local_58._4_4_ = 0;
    uVar12 = (*(int *)(param_2 + 0x1c) - *(int *)(param_2 + 0x18)) + 3U >> 2;
    local_5c = uVar12 + 0x24;
    local_58 = FUN_0004be44();
    __s = local_4c;
    memset(__s,0,0x24);
    local_4c[0] = *(uint *)(param_2 + 0x34);
    local_4c[1] = *(undefined4 *)(param_2 + 0x38);
    local_4c[2] = *(undefined4 *)(param_2 + 0x2c);
    local_4c[3] = *(undefined4 *)(param_2 + 0x30);
    local_4c[7] = 0x74696232;
    local_4c[4] = *(undefined4 *)(param_2 + 0x24);
    local_4c[6] = *(undefined4 *)(param_2 + 0x3c);
    local_4c[5] = *(undefined4 *)(param_2 + 0x28);
    local_4c[8] = uVar12;
    if (uVar12 + 0x34 < 0x64001) {
      FUN_00097654(*(undefined4 *)(param_1 + 0x24),0);
      puVar13 = *(undefined4 **)(param_1 + 0x1c);
      *puVar13 = local_60;
      puVar13[1] = local_5c;
      *(undefined8 *)(puVar13 + 2) = local_58;
      puVar14 = (uint *)(*(int *)(param_1 + 0x1c) + 0x10);
      do {
        puVar15 = puVar14 + 4;
        uVar12 = *__s;
        uVar7 = __s[1];
        uVar9 = __s[2];
        uVar11 = __s[3];
        puVar23 = __s + 4;
        __s = __s + 4;
        *puVar14 = uVar12;
        puVar14[1] = uVar7;
        puVar14[2] = uVar9;
        puVar14[3] = uVar11;
        puVar14 = puVar15;
      } while (puVar23 != local_4c + 8);
      *puVar15 = *__s;
      lVar24 = FUN_0004be44();
      iVar3 = *(int *)(param_2 + 0x18);
      iVar22 = *(int *)(param_1 + 0x1c);
      uVar12 = *(int *)(param_2 + 0x1c) - iVar3;
      if (uVar12 >> 2 == 0) {
        uVar7 = 0;
        uVar9 = 0;
      }
      else {
        pbVar5 = (byte *)(iVar22 + 0x33);
        iVar8 = 1;
        uVar9 = 0;
        do {
          pbVar6 = (byte *)(iVar3 + iVar8);
          iVar20 = iVar3 + iVar8;
          bVar17 = *(byte *)(iVar20 + 1);
          iVar8 = iVar8 + 4;
          bVar18 = *(byte *)(iVar20 + 2);
          bVar1 = *(byte *)(iVar3 + uVar9 * 4);
          bVar16 = (*pbVar6 < 0x81) << 4;
          if (*pbVar6 == 0x80) {
            bVar16 = 0x30;
          }
          bVar10 = (bVar17 < 0x81) << 2;
          if (bVar17 == 0x80) {
            bVar10 = 0xc;
          }
          bVar17 = bVar18 < 0x81;
          if (bVar18 == 0x80) {
            bVar17 = 3;
          }
          bVar18 = (bVar1 < 0x81) << 6;
          if (bVar1 == 0x80) {
            bVar18 = 0xc0;
          }
          uVar9 = uVar9 + 1;
          pbVar5 = pbVar5 + 1;
          *pbVar5 = bVar16 | bVar10 | bVar17 | bVar18;
          iVar3 = *(int *)(param_2 + 0x18);
          uVar12 = *(int *)(param_2 + 0x1c) - iVar3;
        } while (uVar9 < uVar12 >> 2);
        uVar7 = uVar9 * 4;
      }
      if (uVar7 < uVar12) {
        if (uVar12 == uVar7) {
          uVar19 = 0;
        }
        else {
          uVar11 = 6;
          uVar21 = 0;
          pbVar5 = (byte *)(uVar7 + iVar3);
          do {
            pbVar6 = pbVar5 + 1;
            uVar7 = (uint)(*pbVar5 < 0x81);
            if (*pbVar5 == 0x80) {
              uVar7 = 3;
            }
            uVar2 = uVar11 & 0xff;
            uVar11 = uVar11 - 2;
            uVar21 = uVar7 << uVar2 & 0xff | uVar21;
            uVar19 = (undefined1)uVar21;
            pbVar5 = pbVar6;
          } while (pbVar6 != (byte *)(uVar12 + iVar3));
        }
        *(undefined1 *)(uVar9 + iVar22 + 0x34) = uVar19;
      }
      FUN_0024f8a8(auStack_68,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_appserver_writer.cc"
                   ,0xf5);
      poVar4 = (ostream *)FUN_0024ffcc(auStack_68);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,"trans_2bit, ts=",0xf);
      lVar25 = FUN_0004be44();
      __aeabi_uldivmod((int)(lVar25 - lVar24),(int)((ulonglong)(lVar25 - lVar24) >> 0x20),1000,0);
      std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar4));
      FUN_0024ff84(auStack_68);
      FUN_000976b4(*(undefined4 *)(param_1 + 0x24),1);
    }
    else {
      FUN_0024f8a8(auStack_70,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_appserver_writer.cc"
                   ,0xdb);
      poVar4 = (ostream *)FUN_0024ffcc(auStack_70);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,"appserver map size exceed.",0x1a);
      FUN_0024ff84(auStack_70);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 4));
  return;
}

