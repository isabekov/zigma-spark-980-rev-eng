// rea decompile_all
// name: FUN_000b11e0
// address: 0xb11e0
// body: available
// range: 0xb11e0-0xb16cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb16c8 to 0x19ca0 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000b11e0(int param_1)

{
  ostream *poVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  string *psVar5;
  int *piVar6;
  undefined1 *puVar7;
  undefined1 auStack_2e8 [8];
  undefined1 auStack_2e0 [8];
  undefined1 auStack_2d8 [8];
  undefined1 auStack_2d0 [8];
  undefined1 auStack_2c8 [8];
  undefined1 auStack_2c0 [8];
  undefined1 auStack_2b8 [8];
  undefined4 local_2b0 [4];
  undefined1 *local_2a0;
  undefined4 local_29c;
  undefined1 local_298 [16];
  undefined1 *local_288;
  uint local_284;
  undefined1 local_280 [16];
  undefined1 *local_270 [2];
  undefined1 auStack_268 [16];
  char *local_258;
  int iStack_254;
  char acStack_250 [16];
  undefined1 *local_240 [2];
  undefined1 auStack_238 [16];
  undefined1 *local_228 [2];
  undefined1 auStack_220 [16];
  undefined1 *local_210 [2];
  undefined1 auStack_208 [16];
  undefined1 *local_1f8 [2];
  undefined1 auStack_1f0 [16];
  undefined1 *local_1e0 [2];
  undefined1 auStack_1d8 [16];
  undefined1 *local_1c8 [2];
  undefined1 auStack_1c0 [16];
  undefined1 *local_1b0 [2];
  undefined1 auStack_1a8 [16];
  undefined1 *local_198 [2];
  undefined1 auStack_190 [16];
  char *local_180;
  int iStack_17c;
  char acStack_178 [16];
  undefined1 *local_168 [2];
  undefined1 auStack_160 [16];
  undefined1 *local_150 [2];
  undefined1 auStack_148 [16];
  undefined1 *local_138 [2];
  undefined1 auStack_130 [16];
  undefined1 *local_120 [2];
  undefined1 auStack_118 [16];
  undefined1 *local_108 [2];
  undefined1 auStack_100 [16];
  undefined1 *local_f0 [2];
  undefined1 auStack_e8 [16];
  undefined1 *local_d8 [2];
  undefined1 auStack_d0 [16];
  undefined1 *local_c0 [2];
  undefined1 auStack_b8 [16];
  char acStack_a8 [132];
  
  local_29c = 0;
  local_298[0] = 0;
  local_284 = 0;
  local_280[0] = 0;
  local_2a0 = local_298;
  local_288 = local_280;
  FUN_0024f8a8(auStack_2e8,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"
               ,0x685);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_2e8);
  std::operator<<(poVar1,"Relocation::requestEmployer(), begin");
  FUN_0024ff84(auStack_2e8);
  FUN_0024f8a8(auStack_2e0,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"
               ,0x686);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_2e0);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar1,"Relocation::requestEmployer(), m_valid_info=",0x2c);
  std::ostream::_M_insert<bool>(SUB41(poVar1,0));
  FUN_0024ff84(auStack_2e0);
  if (*(char *)(param_1 + 0x56d) != '\0') {
    FUN_00060c94();
    iVar2 = FUN_00172410();
    if (iVar2 == 0) {
      puVar7 = auStack_2d8;
      FUN_0024f8a8(puVar7,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
                   0x68f);
      poVar1 = (ostream *)FUN_0024ffcc(puVar7);
      std::operator<<(poVar1,"Relocation::requestEmployer(), no employer");
    }
    else {
      FUN_00060c94();
      uVar3 = FUN_001723c0();
      uVar4 = FUN_00060c94();
      iVar2 = FUN_0017200c(uVar4,uVar3,local_2b0);
      if (iVar2 == 0) {
        FUN_0024f8a8(auStack_2c8,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x69f
                    );
        poVar1 = (ostream *)FUN_0024ffcc(auStack_2c8);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar1,"Relocation::requestEmployer(), current mapfile=",0x2f);
        FUN_000ad0b4(local_270,&DAT_003cfff8);
        FUN_0004c670(&local_258,local_270,local_2b0[0]);
        std::__ostream_insert<char,std::char_traits<char>>(poVar1,local_258,iStack_254);
        if (local_258 != acStack_250) {
          operator_delete(local_258);
        }
        if (local_270[0] != auStack_268) {
          operator_delete(local_270[0]);
        }
        FUN_0024ff84(auStack_2c8);
        FUN_000ad0b4(local_240,&DAT_003cfff8);
        FUN_0004c670(local_228,local_240,local_2b0[0]);
        iVar2 = FUN_0004e134(local_228);
        if (local_228[0] != auStack_220) {
          operator_delete(local_228[0]);
        }
        if (local_240[0] != auStack_238) {
          operator_delete(local_240[0]);
        }
        if (iVar2 == 0) {
          FUN_000626e4(0,0);
        }
        else {
          memset(acStack_a8,0,0x80);
          FUN_000ad0b4(local_210,&DAT_003cfff8);
          FUN_0004c670((string *)local_1f8,local_210,local_2b0[0]);
          std::__cxx11::string::operator=((string *)&local_288,(string *)local_1f8);
          if (local_1f8[0] != auStack_1f0) {
            operator_delete(local_1f8[0]);
          }
          if (local_210[0] != auStack_208) {
            operator_delete(local_210[0]);
          }
          FUN_000ad0b4(local_1e0,"/");
          FUN_000ad0b4(local_1c8,"\\");
          FUN_0004bf84((string *)&local_288,local_1e0,local_1c8);
          if (local_1c8[0] != auStack_1c0) {
            operator_delete(local_1c8[0]);
          }
          if (local_1e0[0] != auStack_1d8) {
            operator_delete(local_1e0[0]);
          }
          iVar2 = std::__cxx11::string::find_last_of((char *)&local_288,0x407578,0xffffffff);
          if (local_284 < iVar2 + 1U) {
                    /* WARNING: Subroutine does not return */
            std::__throw_out_of_range_fmt
                      ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                       "basic_string::substr");
          }
          std::__cxx11::string::string
                    ((string *)local_1b0,(string *)&local_288,iVar2 + 1U,0xffffffff);
          std::__cxx11::string::operator=((string *)&local_2a0,(string *)local_1b0);
          if (local_1b0[0] != auStack_1a8) {
            operator_delete(local_1b0[0]);
          }
          snprintf(acStack_a8,0x80,"%s%s","/tmp/",local_2a0);
          FUN_0024f8a8(auStack_2c0,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
                       0x6ae);
          poVar1 = (ostream *)FUN_0024ffcc(auStack_2c0);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar1,"Relocation::requestEmployer(), copy file, cp ",0x2d);
          FUN_000ad0b4(local_198,&DAT_003cfff8);
          FUN_0004c670(&local_180,local_198,local_2b0[0]);
          poVar1 = std::__ostream_insert<char,std::char_traits<char>>(poVar1,local_180,iStack_17c);
          std::__ostream_insert<char,std::char_traits<char>>(poVar1," ",1);
          std::operator<<(poVar1,acStack_a8);
          if (local_180 != acStack_178) {
            operator_delete(local_180);
          }
          if (local_198[0] != auStack_190) {
            operator_delete(local_198[0]);
          }
          FUN_0024ff84(auStack_2c0);
          FUN_000ad0b4(local_168,&DAT_003cfff8);
          FUN_0004c670(local_150,local_168,local_2b0[0]);
          FUN_000ad0b4((string *)local_c0,acStack_a8);
          iVar2 = FUN_0004e840(local_150,(string *)local_c0);
          if (local_c0[0] != auStack_b8) {
            operator_delete(local_c0[0]);
          }
          if (local_150[0] != auStack_148) {
            operator_delete(local_150[0]);
          }
          if (local_168[0] != auStack_160) {
            operator_delete(local_168[0]);
          }
          if (iVar2 == 0) {
            FUN_000626e4(0,0);
          }
          else {
            FUN_000626e4(uVar3,acStack_a8);
            FUN_000adadc(param_1);
            iVar2 = FUN_000298bc();
            if (*(int *)(iVar2 + 0x38) == 0) {
              piVar6 = (int *)FUN_0002a36c();
              (**(code **)(*piVar6 + 0xd0))();
            }
          }
          iVar2 = FUN_0004be1c();
          if (iVar2 != 0) {
            FUN_000ad0b4(local_138,&DAT_003cfff8);
            FUN_0004c670(local_120,local_138,local_2b0[0]);
            FUN_0004d808(local_108);
            FUN_0004bec4(local_f0);
            FUN_0002c208(local_d8,local_108,local_f0);
            psVar5 = (string *)std::__cxx11::string::append((char *)local_d8);
            std::__cxx11::string::string((string *)local_c0,psVar5);
            FUN_001906d0(local_120,(string *)local_c0);
            if (local_c0[0] != auStack_b8) {
              operator_delete(local_c0[0]);
            }
            if (local_d8[0] != auStack_d0) {
              operator_delete(local_d8[0]);
            }
            if (local_f0[0] != auStack_e8) {
              operator_delete(local_f0[0]);
            }
            if (local_108[0] != auStack_100) {
              operator_delete(local_108[0]);
            }
            if (local_120[0] != auStack_118) {
              operator_delete(local_120[0]);
            }
            if (local_138[0] != auStack_130) {
              operator_delete(local_138[0]);
            }
          }
        }
        FUN_0024f8a8(auStack_2b8,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x6cb
                    );
        poVar1 = (ostream *)FUN_0024ffcc(auStack_2b8);
        std::operator<<(poVar1,"Relocation::requestEmployer() end");
        FUN_0024ff84(auStack_2b8);
        goto joined_r0x000b161e;
      }
      puVar7 = auStack_2d0;
      FUN_0024f8a8(puVar7,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
                   0x698);
      poVar1 = (ostream *)FUN_0024ffcc(puVar7);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar1,"Relocation::requestEmployer(), get employer info failed,employer=",0x41);
      std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
    }
    FUN_0024ff84(puVar7);
  }
  FUN_000626e4(0);
joined_r0x000b161e:
  if (local_288 != local_280) {
    operator_delete(local_288);
  }
  if (local_2a0 != local_298) {
    operator_delete(local_2a0);
  }
  return;
}

