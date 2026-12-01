// rea decompile_all
// name: FUN_00142634
// address: 0x142634
// body: available
// range: 0x142634-0x142adb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool FUN_00142634(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  ostream *poVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  bool bVar6;
  uint in_fpscr;
  float local_138;
  float local_134;
  float local_130;
  undefined1 auStack_12c [8];
  undefined1 auStack_124 [8];
  undefined1 auStack_11c [8];
  undefined1 auStack_114 [8];
  undefined1 auStack_10c [8];
  undefined1 auStack_104 [8];
  void *local_fc;
  void *local_f8;
  undefined4 local_f4;
  void *local_f0;
  void *local_ec;
  undefined4 local_e8;
  int *local_e4;
  int *local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  void *local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  void *local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  void *local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  void *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  void *local_68;
  undefined4 local_64;
  undefined4 local_60;
  void *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_40;
  undefined4 local_3c;
  
  FUN_0024f8a8(&local_74,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp"
               ,0x2f);
  poVar2 = (ostream *)FUN_0024ffcc(&local_74);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"hough_match: Computer Start",0x1b);
  FUN_0024ff84(&local_74);
  if ((uint)(*(int *)(param_1 + 0xb0) - *(int *)(param_1 + 0xac)) >> 2 == 0) {
    FUN_0024f8a8(&local_74,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp"
                 ,0x31);
    poVar2 = (ostream *)FUN_0024ffcc(&local_74);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar2,"hough_match: Local Hough Spectrum Empty",0x27);
    bVar6 = false;
    FUN_0024ff84(&local_74);
  }
  else {
    local_b8 = (void *)0x0;
    local_b4 = 0;
    local_b0 = 0;
    local_ac = (void *)0x0;
    local_a8 = 0;
    local_a4 = 0;
    local_a0 = (void *)0x0;
    local_9c = 0;
    local_98 = 0;
    iVar3 = FUN_001414b8(param_1,param_2,&local_b8,param_3);
    bVar6 = false;
    if (iVar3 != 0) {
      local_fc = (void *)0x0;
      local_f8 = (void *)0x0;
      local_f4 = 0;
      iVar3 = FUN_00141e70(param_1,&local_b8,&local_fc,param_3);
      bVar6 = false;
      if (iVar3 != 0) {
        local_f0 = (void *)0x0;
        local_ec = (void *)0x0;
        local_e8 = 0;
        iVar3 = FUN_00141988(param_1,&local_fc,&local_f0,param_3);
        bVar6 = false;
        if (iVar3 != 0) {
          local_e4 = (int *)0x0;
          local_f8 = local_fc;
          local_e0 = (int *)0x0;
          local_dc = 0;
          iVar3 = FUN_00141bd8(param_1,&local_f0,&local_e4,param_3);
          bVar6 = false;
          if (iVar3 != 0) {
            local_ec = local_f0;
            FUN_0024f8a8(&local_74,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp"
                         ,0x4b);
            poVar2 = (ostream *)FUN_0024ffcc(&local_74);
            std::__ostream_insert<char,std::char_traits<char>>
                      (poVar2,"hough_match: Computer Pose in MapId ",0x24);
            std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
            FUN_0024ff84(&local_74);
            piVar1 = local_e0;
            if (local_e0 != local_e4) {
              piVar5 = local_e4;
              do {
                local_134 = 0.0;
                local_130 = 0.0;
                iVar3 = FUN_0013f44c(param_1,auStack_12c,auStack_124,piVar5,param_3);
                if (iVar3 != 0) {
                  local_74 = (void *)0x0;
                  local_70 = 0;
                  local_6c = 0;
                  local_68 = (void *)0x0;
                  local_64 = 0;
                  local_60 = 0;
                  local_5c = (void *)0x0;
                  local_58 = 0;
                  local_54 = 0;
                  iVar3 = FUN_0013f5f8(param_1,&local_74,auStack_12c,auStack_124,&local_134,piVar5,
                                       param_3);
                  if ((iVar3 != 0) &&
                     (iVar3 = FUN_0013f914(param_1,&local_74,&local_134,param_3), iVar3 != 0)) {
                    iVar3 = FUN_001411f0(param_1,&local_b8,&local_74,&local_134,auStack_11c,param_3)
                    ;
                    if (iVar3 != 0) {
                      local_d4 = (float)VectorSignedToFloat(local_3c,(byte)(in_fpscr >> 0x16) & 3);
                      local_d8 = VectorSignedToFloat(local_40,(byte)(in_fpscr >> 0x16) & 3);
                      local_138 = (float)FUN_0013fc20(param_1,param_2,&local_d8,&local_134,
                                                      auStack_11c,piVar5,param_3);
                      FUN_0024f8a8(auStack_114,
                                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp"
                                   ,0x59);
                      poVar2 = (ostream *)FUN_0024ffcc(auStack_114);
                      std::__ostream_insert<char,std::char_traits<char>>
                                (poVar2,"hough_match: MapId ",0x13);
                      poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
                      std::__ostream_insert<char,std::char_traits<char>>
                                (poVar2,", Success With Pose In pixel x: ",0x20);
                      poVar2 = std::ostream::_M_insert<double>((double)local_134);
                      std::__ostream_insert<char,std::char_traits<char>>(poVar2,", y: ",5);
                      poVar2 = std::ostream::_M_insert<double>((double)local_130);
                      std::__ostream_insert<char,std::char_traits<char>>(poVar2,", phi: ",7);
                      poVar2 = (ostream *)std::ostream::operator<<(poVar2,*piVar5);
                      std::__ostream_insert<char,std::char_traits<char>>(poVar2,", Confident: ",0xd)
                      ;
                      std::ostream::_M_insert<double>((double)local_138);
                      FUN_0024ff84(auStack_114);
                      in_fpscr = in_fpscr & 0xfffffff;
                      if (local_138 <= *(float *)(param_1 + 0xc4)) {
                        FUN_001413e4(&local_d8,param_1,&local_134,piVar5,&local_138,param_2,param_3)
                        ;
                        FUN_0024f8a8(auStack_104,
                                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp"
                                     ,0x61);
                        poVar2 = (ostream *)FUN_0024ffcc(auStack_104);
                        std::__ostream_insert<char,std::char_traits<char>>
                                  (poVar2,"hough_match: MapId ",0x13);
                        poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
                        std::__ostream_insert<char,std::char_traits<char>>
                                  (poVar2,", Confident Success ",0x14);
                        poVar2 = std::ostream::_M_insert<double>((double)local_138);
                        std::__ostream_insert<char,std::char_traits<char>>
                                  (poVar2,", x/y/theta: ",0xd);
                        poVar2 = std::ostream::_M_insert<double>((double)local_d4);
                        std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
                        poVar2 = std::ostream::_M_insert<double>((double)local_d0);
                        std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
                        std::ostream::_M_insert<double>((double)local_cc);
                        FUN_0024ff84(auStack_104);
                        puVar4 = *(undefined4 **)(param_1 + 0xbc);
                        if (puVar4 == *(undefined4 **)(param_1 + 0xc0)) {
                          FUN_001415d4(param_1 + 0xb8,&local_d8);
                        }
                        else {
                          if (puVar4 != (undefined4 *)0x0) {
                            *puVar4 = local_d8;
                            puVar4[1] = local_d4;
                            puVar4[2] = local_d0;
                            puVar4[3] = local_cc;
                            puVar4[4] = local_c8;
                            puVar4[5] = uStack_c4;
                            puVar4[6] = uStack_c0;
                            puVar4[7] = uStack_bc;
                          }
                          *(undefined4 **)(param_1 + 0xbc) = puVar4 + 8;
                        }
                        FUN_0002aa44(&local_74);
                        goto LAB_001427fa;
                      }
                      FUN_0024f8a8(auStack_10c,
                                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp"
                                   ,0x5c);
                      poVar2 = (ostream *)FUN_0024ffcc(auStack_10c);
                      std::__ostream_insert<char,std::char_traits<char>>
                                (poVar2,"hough_match: MapId ",0x13);
                      poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
                      std::__ostream_insert<char,std::char_traits<char>>
                                (poVar2,", Confident Fail With ",0x16);
                      poVar2 = std::ostream::_M_insert<double>((double)local_138);
                      std::operator<<(poVar2,", Continue To Next Pose");
                      FUN_0024ff84(auStack_10c);
                    }
                  }
                  if (local_5c != (void *)0x0) {
                    operator_delete(local_5c);
                  }
                  if (local_68 != (void *)0x0) {
                    operator_delete(local_68);
                  }
                  if (local_74 != (void *)0x0) {
                    operator_delete(local_74);
                  }
                }
LAB_001427fa:
                piVar5 = piVar5 + 1;
              } while (piVar1 != piVar5);
            }
            bVar6 = *(int *)(param_1 + 0xb8) != *(int *)(param_1 + 0xbc);
          }
          if (local_e4 != (int *)0x0) {
            operator_delete(local_e4);
          }
        }
        if (local_f0 != (void *)0x0) {
          operator_delete(local_f0);
        }
      }
      if (local_fc != (void *)0x0) {
        operator_delete(local_fc);
      }
    }
    if (local_a0 != (void *)0x0) {
      operator_delete(local_a0);
    }
    if (local_ac != (void *)0x0) {
      operator_delete(local_ac);
    }
    if (local_b8 != (void *)0x0) {
      operator_delete(local_b8);
      return bVar6;
    }
  }
  return bVar6;
}

