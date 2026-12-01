// rea decompile_all
// name: FUN_0036f820
// address: 0x36f820
// body: available
// range: 0x36f820-0x3705d7 inclusive
// range: 0x370608-0x370681 inclusive
// range: 0x3706d0-0x3716f5 inclusive
// range: 0x371734-0x37173d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x370618 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3716f2 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint * FUN_0036f820(uint *param_1,uint *param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  float *pfVar20;
  int *piVar21;
  uint uVar22;
  int *piVar23;
  int *piVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  float *pfVar27;
  int *piVar28;
  float *pfVar29;
  float *pfVar30;
  int *piVar31;
  float *pfVar32;
  int *piVar33;
  int *piVar34;
  bool bVar35;
  bool bVar36;
  bool bVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  int local_26fc;
  uint *local_26f8;
  uint *local_26f4;
  int *local_26f0;
  undefined1 *local_26e8;
  uint local_26e4;
  uint *local_26e0;
  int *local_26dc;
  int local_26d4;
  code *local_26c4;
  int *local_26c0;
  uint local_26a8;
  uint uStack_26a4;
  uint uStack_26a0;
  uint uStack_269c;
  int iStack_2694;
  int iStack_2690;
  int iStack_268c;
  int iStack_2688;
  int iStack_2684;
  int iStack_2680;
  int iStack_267c;
  int iStack_2678;
  int iStack_2674;
  int iStack_2670;
  int iStack_266c;
  int local_2668;
  undefined1 auStack_2664 [20];
  undefined1 auStack_2650 [20];
  undefined1 auStack_263c [12];
  int *local_2630;
  int *local_2628;
  int *piStack_2624;
  int local_2620;
  int local_261c [4];
  int *piStack_260c;
  int local_2608;
  int local_2604 [4];
  int *piStack_25f4;
  int local_25f0;
  int local_25ec [4];
  int *piStack_25dc;
  int local_25d8;
  int local_25d4 [4];
  int *piStack_25c4;
  int local_25c0;
  int local_25bc [4];
  int *piStack_25ac;
  int local_25a8;
  int local_25a4 [4];
  int *piStack_2594;
  int local_2590;
  int local_258c [4];
  int *piStack_257c;
  int local_2578;
  int local_2574 [4];
  int *piStack_2564;
  int local_2560;
  int local_255c [4];
  int *piStack_254c;
  int local_2548;
  int local_2544 [4];
  int *piStack_2534;
  int local_2530;
  int local_252c [4];
  int *piStack_251c;
  int local_2518;
  int local_2514 [4];
  undefined1 auStack_2504 [12];
  uint local_24f8;
  uint local_24f0;
  uint auStack_24e4 [22];
  undefined1 auStack_248c [88];
  undefined1 auStack_2434 [108];
  undefined1 auStack_23c8 [108];
  undefined1 auStack_235c [108];
  undefined1 auStack_22f0 [108];
  char *pcStack_2284;
  undefined4 local_2280;
  char local_227c [100];
  int *local_2218 [2];
  int local_2210;
  char acStack_220c [372];
  int *piStack_2098;
  uint local_2094;
  int aiStack_2090 [1036];
  undefined1 *puStack_1060;
  uint local_105c;
  undefined1 auStack_1058 [4148];
  
  piStack_2098 = aiStack_2090;
  puStack_1060 = auStack_1058;
  local_2094 = 0x408;
  local_105c = 0x408;
  local_26f8 = param_2;
  if ((param_1 == (uint *)0x0) || ((*param_1 & 0xffff0000) != 0x42990000)) {
    local_26f4 = (uint *)FUN_00328b70(0,param_1,auStack_24e4,auStack_2664);
LAB_0036f88e:
    if (local_26f8 != (uint *)0x0) goto LAB_0036f890;
LAB_0036f8ae:
    piStack_25f4 = local_25ec;
    iStack_268c = 0x32;
    piStack_25f4 = (int *)std::__cxx11::string::_M_create((uint *)&piStack_25f4,(uint)&iStack_268c);
    local_25ec[0] = iStack_268c;
    piVar16 = piStack_25f4;
    piVar31 = (int *)"Destination must be valid memory storage or matrix";
    do {
      piVar33 = piVar16 + 4;
      iVar4 = piVar31[1];
      iVar10 = piVar31[2];
      iVar14 = piVar31[3];
      bVar35 = piVar31 != (int *)0x4125a0;
      *piVar16 = *piVar31;
      piVar16[1] = iVar4;
      piVar16[2] = iVar10;
      piVar16[3] = iVar14;
      piVar16 = piVar33;
      piVar31 = piVar31 + 4;
    } while (bVar35);
    local_2218[0] = &local_2210;
    *(undefined2 *)piVar33 = 0x7869;
    local_25f0 = iStack_268c;
    *(char *)((int)piStack_25f4 + iStack_268c) = '\0';
    local_2210._0_1_ = 'c';
    local_2210._1_1_ = 'v';
    local_2210._2_1_ = 'C';
    local_2210._3_1_ = 'o';
    builtin_strncpy(acStack_220c,"nvexHull2",10);
    piStack_25dc = local_25d4;
    local_2218[1] = (int *)&DAT_0000000d;
    iStack_2688 = 0x66;
    piStack_25dc = (int *)std::__cxx11::string::_M_create((uint *)&piStack_25dc,(uint)&iStack_2688);
    local_25d4[0] = iStack_2688;
    memcpy(piStack_25dc,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/convhull.cpp"
           ,0x66);
    local_25d8 = iStack_2688;
    *(undefined1 *)((int)piStack_25dc + iStack_2688) = 0;
    FUN_002bfcc8(auStack_23c8,0xfffffffb,&piStack_25f4,local_2218,&piStack_25dc,0x11b);
    FUN_002c01e0(auStack_23c8);
    FUN_002bfaa0(auStack_23c8);
    if (piStack_25dc != local_25d4) {
      operator_delete(piStack_25dc);
    }
    if (local_2218[0] != &local_2210) {
      operator_delete(local_2218[0]);
    }
    if (piStack_25f4 != local_25ec) {
      operator_delete(piStack_25f4);
    }
    uVar15 = local_26f8[6];
LAB_0036f9f8:
    if (((uVar15 != 1) && (local_26f8[5] != 1)) || (-1 < (int)(*local_26f8 << 0x11))) {
      piStack_25c4 = local_25bc;
      iStack_2684 = 0x4d;
      piStack_25c4 = (int *)std::__cxx11::string::_M_create
                                      ((uint *)&piStack_25c4,(uint)&iStack_2684);
      local_25bc[0] = iStack_2684;
      memcpy(piStack_25c4,
             "The hull matrix should be continuous and have a single row or a single column",0x4d);
      local_2218[0] = &local_2210;
      local_25c0 = iStack_2684;
      *(undefined1 *)((int)piStack_25c4 + iStack_2684) = 0;
      local_2210._0_1_ = 'c';
      local_2210._1_1_ = 'v';
      local_2210._2_1_ = 'C';
      local_2210._3_1_ = 'o';
      builtin_strncpy(acStack_220c,"nvexHull2",10);
      piStack_25ac = local_25a4;
      local_2218[1] = (int *)&DAT_0000000d;
      iStack_2680 = 0x66;
      piStack_25ac = (int *)std::__cxx11::string::_M_create
                                      ((uint *)&piStack_25ac,(uint)&iStack_2680);
      local_25a4[0] = iStack_2680;
      memcpy(piStack_25ac,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/convhull.cpp"
             ,0x66);
      local_25a8 = iStack_2680;
      *(undefined1 *)((int)piStack_25ac + iStack_2680) = 0;
      FUN_002bfcc8(auStack_235c,0xfffffffb,&piStack_25c4,local_2218,&piStack_25ac,0x121);
      FUN_002c01e0(auStack_235c);
      FUN_002bfaa0(auStack_235c);
      if (piStack_25ac != local_25a4) {
        operator_delete(piStack_25ac);
      }
      if (local_2218[0] != &local_2210) {
        operator_delete(local_2218[0]);
      }
      if (piStack_25c4 != local_25bc) {
        operator_delete(piStack_25c4);
      }
      uVar15 = local_26f8[6];
    }
    if ((int)(uVar15 + local_26f8[5]) <= (int)local_26f4[6]) {
      piStack_2594 = local_258c;
      iStack_267c = 0x38;
      piStack_2594 = (int *)std::__cxx11::string::_M_create
                                      ((uint *)&piStack_2594,(uint)&iStack_267c);
      local_258c[0] = iStack_267c;
      piVar16 = piStack_2594;
      piVar31 = (int *)"The hull matrix size might be not enough to fit the hull";
      do {
        piVar33 = piVar16;
        iVar4 = piVar31[1];
        iVar10 = piVar31[2];
        iVar14 = piVar31[3];
        bVar35 = piVar31 != (int *)0x412624;
        *piVar33 = *piVar31;
        piVar33[1] = iVar4;
        piVar33[2] = iVar10;
        piVar33[3] = iVar14;
        piVar16 = piVar33 + 4;
        piVar31 = piVar31 + 4;
      } while (bVar35);
      piVar33[4] = 0x20656874;
      local_2218[0] = &local_2210;
      piVar33[5] = 0x6c6c7568;
      local_2590 = iStack_267c;
      *(char *)((int)piStack_2594 + iStack_267c) = '\0';
      piStack_257c = local_2574;
      local_2210._0_1_ = 'c';
      local_2210._1_1_ = 'v';
      local_2210._2_1_ = 'C';
      local_2210._3_1_ = 'o';
      builtin_strncpy(acStack_220c,"nvexHull2",10);
      local_2218[1] = (int *)&DAT_0000000d;
      iStack_2678 = 0x66;
      piStack_257c = (int *)std::__cxx11::string::_M_create
                                      ((uint *)&piStack_257c,(uint)&iStack_2678);
      local_2574[0] = iStack_2678;
      memcpy(piStack_257c,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/convhull.cpp"
             ,0x66);
      local_2578 = iStack_2678;
      *(undefined1 *)((int)piStack_257c + iStack_2678) = 0;
      FUN_002bfcc8(auStack_22f0,0xffffff37,&piStack_2594,local_2218,&piStack_257c,0x124);
      FUN_002c01e0(auStack_22f0);
      FUN_002bfaa0(auStack_22f0);
      if (piStack_257c != local_2574) {
        operator_delete(piStack_257c);
      }
      if (local_2218[0] != &local_2210) {
        operator_delete(local_2218[0]);
      }
      if (piStack_2594 != local_258c) {
        operator_delete(piStack_2594);
      }
    }
    uVar11 = *local_26f8;
    uVar15 = uVar11 & 0xfff;
    if ((((*local_26f4 ^ uVar11) & 0xfff) != 0) && (uVar15 != 4)) {
      piStack_2564 = local_255c;
      iStack_2674 = 0x44;
      piStack_2564 = (int *)std::__cxx11::string::_M_create
                                      ((uint *)&piStack_2564,(uint)&iStack_2674);
      local_255c[0] = iStack_2674;
      memcpy(piStack_2564,"The hull matrix must have the same type as input or 32sC1 (integers)",
             0x44);
      local_2218[0] = &local_2210;
      local_2560 = iStack_2674;
      *(undefined1 *)((int)piStack_2564 + iStack_2674) = 0;
      local_2210._0_1_ = 'c';
      local_2210._1_1_ = 'v';
      local_2210._2_1_ = 'C';
      local_2210._3_1_ = 'o';
      builtin_strncpy(acStack_220c,"nvexHull2",10);
      piStack_254c = local_2544;
      local_2218[1] = (int *)&DAT_0000000d;
      iStack_2670 = 0x66;
      piStack_254c = (int *)std::__cxx11::string::_M_create
                                      ((uint *)&piStack_254c,(uint)&iStack_2670);
      local_2544[0] = iStack_2670;
      memcpy(piStack_254c,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/convhull.cpp"
             ,0x66);
      local_2548 = iStack_2670;
      *(undefined1 *)((int)piStack_254c + iStack_2670) = 0;
      FUN_002bfcc8(&pcStack_2284,0xffffff2e,&piStack_2564,local_2218,&piStack_254c,0x129);
      FUN_002c01e0(&pcStack_2284);
      FUN_002bfaa0(&pcStack_2284);
      if (piStack_254c != local_2544) {
        operator_delete(piStack_254c);
      }
      if (local_2218[0] != &local_2210) {
        operator_delete(local_2218[0]);
      }
      if (piStack_2564 != local_255c) {
        operator_delete(piStack_2564);
      }
      uVar11 = *local_26f8;
      uVar15 = uVar11 & 0xfff;
    }
    local_26e0 = (uint *)FUN_002dac08(uVar15 | 0x5000,0x58,
                                      ((uVar11 & 0xfff) >> 3) + 1 <<
                                      (0xba50U >> ((uVar11 & 7) << 1) & 3),local_26f8[4],
                                      local_26f8[5] + local_26f8[6] + -1,auStack_248c,auStack_2650);
    FUN_002dc19c();
    local_26e4 = local_26f4[6];
    if (local_26e4 == 0) {
      piStack_2534 = local_252c;
      iStack_266c = 0x37;
      piStack_2534 = (int *)std::__cxx11::string::_M_create
                                      ((uint *)&piStack_2534,(uint)&iStack_266c);
      local_252c[0] = iStack_266c;
      piVar16 = piStack_2534;
      piVar31 = (int *)"Point sequence can not be empty if the output is matrix";
      do {
        piVar33 = piVar16;
        iVar4 = piVar31[1];
        iVar10 = piVar31[2];
        iVar14 = piVar31[3];
        bVar35 = piVar31 != (int *)0x4126a8;
        *piVar33 = *piVar31;
        piVar33[1] = iVar4;
        piVar33[2] = iVar10;
        piVar33[3] = iVar14;
        piVar16 = piVar33 + 4;
        piVar31 = piVar31 + 4;
      } while (bVar35);
      pcStack_2284 = local_227c;
      *(undefined2 *)(piVar33 + 5) = 0x6972;
      *(char *)((int)piVar33 + 0x16) = 'x';
      piVar33[4] = 0x74616d20;
      local_2530 = iStack_266c;
      *(char *)((int)piStack_2534 + iStack_266c) = '\0';
      builtin_strncpy(local_227c,"cvConvexHull2",0xe);
      piStack_251c = local_2514;
      local_2280 = 0xd;
      local_2668 = 0x66;
      piStack_251c = (int *)std::__cxx11::string::_M_create((uint *)&piStack_251c,(uint)&local_2668)
      ;
      local_2514[0] = local_2668;
      memcpy(piStack_251c,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/convhull.cpp"
             ,0x66);
      local_2518 = local_2668;
      *(undefined1 *)((int)piStack_251c + local_2668) = 0;
      FUN_002bfcc8(local_2218,0xffffff37,&piStack_2534,&pcStack_2284,&piStack_251c,0x138);
      FUN_002c01e0(local_2218);
      FUN_002bfaa0(local_2218);
      if (piStack_251c != local_2514) {
        operator_delete(piStack_251c);
      }
      if (pcStack_2284 != local_227c) {
        operator_delete(pcStack_2284);
      }
      if (piStack_2534 != local_252c) {
        operator_delete(piStack_2534);
      }
      local_26e0 = (uint *)0x0;
      goto LAB_00370bc8;
    }
  }
  else {
    if (1 < (*param_1 & 0xfff) - 0xc) {
      piStack_2624 = local_261c;
      iStack_2694 = 0x19;
      piStack_2624 = (int *)std::__cxx11::string::_M_create
                                      ((uint *)&piStack_2624,(uint)&iStack_2694);
      local_2218[0] = &local_2210;
      local_261c[0] = iStack_2694;
      *piStack_2624 = 0x75736e55;
      piStack_2624[1] = 0x726f7070;
      piStack_2624[2] = 0x20646574;
      piStack_2624[3] = 0x75716573;
      piStack_2624[5] = 0x70797420;
      *(char *)(piStack_2624 + 6) = 'e';
      piStack_2624[4] = 0x65636e65;
      piStack_260c = local_2604;
      local_2620 = iStack_2694;
      *(char *)((int)piStack_2624 + iStack_2694) = '\0';
      local_2210._0_1_ = 'c';
      local_2210._1_1_ = 'v';
      local_2210._2_1_ = 'C';
      local_2210._3_1_ = 'o';
      builtin_strncpy(acStack_220c,"nvexHull2",10);
      local_2218[1] = (int *)&DAT_0000000d;
      iStack_2690 = 0x66;
      piStack_260c = (int *)std::__cxx11::string::_M_create
                                      ((uint *)&piStack_260c,(uint)&iStack_2690);
      local_2604[0] = iStack_2690;
      memcpy(piStack_260c,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/convhull.cpp"
             ,0x66);
      local_2608 = iStack_2690;
      *(undefined1 *)((int)piStack_260c + iStack_2690) = 0;
      FUN_002bfcc8(auStack_2434,0xfffffffb,&piStack_2624,local_2218,&piStack_260c,0xfe);
      FUN_002c01e0(auStack_2434);
      FUN_002bfaa0(auStack_2434);
      if (piStack_260c != local_2604) {
        operator_delete(piStack_260c);
      }
      if (local_2218[0] != &local_2210) {
        operator_delete(local_2218[0]);
      }
      if (piStack_2624 != local_261c) {
        operator_delete(piStack_2624);
      }
    }
    local_26f4 = param_1;
    if (param_2 == (uint *)0x0) {
      local_26f8 = (uint *)param_1[0xb];
      goto LAB_0036f88e;
    }
LAB_0036f890:
    if ((*local_26f8 & 0xffff0000) != 0x42890000) {
      if (((((*local_26f8 & 0xffff0000) != 0x42420000) || (uVar15 = local_26f8[6], (int)uVar15 < 1))
          || ((int)local_26f8[5] < 1)) || (local_26f8[4] == 0)) goto LAB_0036f8ae;
      goto LAB_0036f9f8;
    }
    if (param_4 == 0) {
      local_26e0 = (uint *)FUN_002da9b8(0x5007,0x58,4,local_26f8);
    }
    else {
      local_26e0 = (uint *)FUN_002da9b8(*local_26f4 & 0xfff | 0x5000,0x58,8,local_26f8);
    }
    local_26e4 = local_26f4[6];
    if (local_26e4 == 0) {
      local_26e0 = (uint *)0x0;
      goto LAB_00370bc8;
    }
    local_26f8 = (uint *)0x0;
  }
  puVar1 = local_26e0;
  FUN_002dae8c(local_26e0,auStack_263c);
  uVar11 = *local_26f4;
  uVar15 = *local_26e0 & 0xfff;
  if ((uVar11 & 0xfff) == 0xd) {
    local_26c4 = (code *)&LAB_0036f494_1;
  }
  else {
    local_26c4 = FUN_0036f348 + 1;
  }
  uVar22 = local_26f4[6];
  if (local_2094 < uVar22) {
    if ((piStack_2098 != aiStack_2090) && (piStack_2098 != (int *)0x0)) {
      operator_delete__(piStack_2098);
    }
    local_2094 = uVar22;
    if (0x408 < uVar22) {
      if (0x1ffffffe < uVar22) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      piStack_2098 = operator_new__(uVar22 << 2);
    }
    uVar22 = local_26f4[6];
  }
  uVar22 = uVar22 + 2;
  if (local_105c < uVar22) {
    if (puStack_1060 != auStack_1058) {
      if (puStack_1060 != (undefined1 *)0x0) {
        operator_delete__(puStack_1060);
      }
      puStack_1060 = auStack_1058;
    }
    local_105c = uVar22;
    if (uVar22 < 0x409) {
      local_26e8 = auStack_1058;
    }
    else {
      if (0x1ffffffe < uVar22) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      local_26e8 = operator_new__(uVar22 * 4);
      puStack_1060 = local_26e8;
    }
  }
  else {
    local_26e8 = puStack_1060;
  }
  piVar16 = piStack_2098;
  local_26c0 = piStack_2098;
  FUN_002db5a8(local_26f4,auStack_2504,0);
  if (0 < (int)local_26e4) {
    uVar22 = 0;
    puVar13 = (uint *)(piVar16 + -1);
    do {
      while( true ) {
        uVar5 = local_26f4[7];
        puVar13 = puVar13 + 1;
        *puVar13 = local_24f8;
        local_24f8 = local_24f8 + uVar5;
        if (local_24f8 < local_24f0) break;
        FUN_002db6e0(auStack_2504,1);
        uVar22 = uVar22 + 1;
        if (uVar22 == local_26e4) goto LAB_003700b6;
      }
      uVar22 = uVar22 + 1;
    } while (uVar22 != local_26e4);
  }
LAB_003700b6:
  if ((uVar11 & 0xfff) == 0xd) {
    if (local_26e4 != 1) {
      iVar4 = 0;
      local_26c0 = piVar16 + local_26e4 + 0x3fffffff;
      local_2218[0] = piVar16;
      local_2218[1] = local_26c0;
      piVar31 = local_26c0;
      piVar33 = piVar16;
LAB_00370ec0:
      iVar4 = iVar4 + -1;
      piVar3 = piVar33 + 1;
LAB_00370ec8:
      iVar10 = ((int)piVar31 - (int)piVar33 >> 2) + 1;
      if (7 < iVar10) {
        do {
          piVar34 = piVar33 + (iVar10 >> 1);
          if (iVar10 < 0x29) {
            pfVar9 = (float *)piVar33[iVar10 >> 1];
            pfVar27 = (float *)*piVar33;
            fVar40 = *pfVar9;
            fVar42 = *pfVar27;
            piVar12 = piVar31;
            piVar28 = piVar33;
            pfVar20 = pfVar27;
            pfVar29 = (float *)*piVar31;
            fVar41 = *(float *)*piVar31;
          }
          else {
            iVar10 = iVar10 >> 3;
            pfVar20 = (float *)*piVar33;
            pfVar27 = (float *)piVar33[iVar10];
            fVar40 = *pfVar20;
            piVar28 = piVar33 + iVar10;
            fVar42 = *pfVar27;
            piVar12 = piVar28 + iVar10;
            if ((fVar40 < fVar42) || ((fVar40 <= fVar42 && (pfVar20[1] < pfVar27[1])))) {
              pfVar9 = (float *)*piVar12;
              fVar41 = *pfVar9;
              if ((fVar41 <= fVar42) && ((fVar41 < fVar42 || (pfVar9[1] <= pfVar27[1])))) {
                pfVar27 = pfVar9;
                if ((fVar41 <= fVar40) && ((fVar41 < fVar40 || (pfVar9[1] <= pfVar20[1]))))
                goto LAB_003713f4;
LAB_00371602:
                piVar28 = piVar12;
                fVar42 = fVar41;
              }
            }
            else {
              pfVar9 = (float *)*piVar12;
              fVar41 = *pfVar9;
              if ((fVar42 <= fVar41) && ((fVar42 < fVar41 || (pfVar27[1] <= pfVar9[1])))) {
                if ((fVar41 <= fVar40) &&
                   ((pfVar27 = pfVar9, fVar41 < fVar40 || (pfVar9[1] <= pfVar20[1]))))
                goto LAB_00371602;
LAB_003713f4:
                pfVar27 = pfVar20;
                piVar28 = piVar33;
                fVar42 = fVar40;
              }
            }
            pfVar9 = (float *)*piVar34;
            pfVar29 = (float *)piVar34[-iVar10];
            piVar12 = piVar34 + iVar10;
            fVar40 = *pfVar9;
            fVar41 = *pfVar29;
            if ((fVar41 < fVar40) || ((fVar41 <= fVar40 && (pfVar29[1] < pfVar9[1])))) {
              pfVar30 = (float *)*piVar12;
              fVar39 = *pfVar30;
              if ((fVar39 <= fVar40) && ((fVar39 < fVar40 || (pfVar30[1] <= pfVar9[1])))) {
                pfVar9 = pfVar30;
                if ((fVar39 <= fVar41) && ((fVar39 < fVar41 || (pfVar30[1] <= pfVar29[1]))))
                goto LAB_00371480;
LAB_003715ae:
                piVar34 = piVar12;
                fVar40 = fVar39;
              }
            }
            else {
              pfVar30 = (float *)*piVar12;
              fVar39 = *pfVar30;
              if ((fVar40 <= fVar39) && ((fVar40 < fVar39 || (pfVar9[1] <= pfVar30[1])))) {
                if ((fVar39 <= fVar41) &&
                   ((pfVar9 = pfVar30, fVar39 < fVar41 || (pfVar30[1] <= pfVar29[1]))))
                goto LAB_003715ae;
LAB_00371480:
                piVar34 = piVar34 + -iVar10;
                pfVar9 = pfVar29;
                fVar40 = fVar41;
              }
            }
            pfVar30 = (float *)piVar31[iVar10 * -2];
            pfVar29 = (float *)piVar31[-iVar10];
            piVar12 = piVar31 + -iVar10;
            fVar39 = *pfVar30;
            fVar41 = *pfVar29;
            if ((fVar39 < fVar41) || ((fVar39 <= fVar41 && (pfVar30[1] < pfVar29[1])))) {
              pfVar32 = (float *)*piVar31;
              fVar38 = *pfVar32;
              if ((fVar38 <= fVar41) && ((fVar38 < fVar41 || (pfVar32[1] <= pfVar29[1])))) {
                if ((fVar38 <= fVar39) && ((fVar38 < fVar39 || (pfVar32[1] <= pfVar30[1]))))
                goto LAB_00371508;
LAB_0037155a:
                piVar12 = piVar31;
                pfVar29 = pfVar32;
                fVar41 = fVar38;
              }
            }
            else {
              pfVar32 = (float *)*piVar31;
              fVar38 = *pfVar32;
              if ((fVar41 <= fVar38) && ((fVar41 < fVar38 || (pfVar29[1] <= pfVar32[1])))) {
                if ((fVar38 <= fVar39) && ((fVar38 < fVar39 || (pfVar32[1] <= pfVar30[1]))))
                goto LAB_0037155a;
LAB_00371508:
                piVar12 = piVar31 + iVar10 * -2;
                pfVar29 = pfVar30;
                fVar41 = fVar39;
              }
            }
          }
          if ((fVar42 < fVar40) || ((fVar42 <= fVar40 && (pfVar27[1] < pfVar9[1])))) {
            if ((fVar41 <= fVar40) && ((fVar41 < fVar40 || (pfVar29[1] <= pfVar9[1])))) {
              if ((fVar41 <= fVar42) && ((fVar41 < fVar42 || (pfVar29[1] <= pfVar27[1]))))
              goto LAB_00370f5e;
LAB_00371366:
              piVar34 = piVar12;
              pfVar9 = pfVar29;
            }
          }
          else if ((fVar40 <= fVar41) && ((fVar40 < fVar41 || (pfVar9[1] <= pfVar29[1])))) {
            if ((fVar41 <= fVar42) && ((fVar41 < fVar42 || (pfVar29[1] <= pfVar27[1]))))
            goto LAB_00371366;
LAB_00370f5e:
            piVar34 = piVar28;
            pfVar9 = pfVar27;
          }
          if (piVar33 != piVar34) {
            *piVar34 = (int)pfVar20;
            *piVar33 = (int)pfVar9;
          }
          bVar35 = false;
          piVar28 = piVar31;
          piVar12 = piVar31;
          piVar17 = piVar3;
          for (piVar34 = piVar3; piVar18 = piVar28, piVar34 <= piVar28; piVar34 = piVar34 + 1) {
            pfVar20 = (float *)*piVar33;
            pfVar27 = (float *)*piVar34;
            fVar40 = *pfVar20;
            fVar42 = *pfVar27;
            piVar6 = piVar17;
            if ((fVar40 < fVar42) || ((fVar40 <= fVar42 && (pfVar20[1] < pfVar27[1])))) {
              pfVar9 = (float *)*piVar28;
              fVar42 = *pfVar9;
              piVar24 = piVar28;
              piVar21 = piVar12;
              if (fVar40 <= fVar42) {
                do {
                  piVar24 = piVar28;
                  piVar12 = piVar21;
                  if ((fVar42 <= fVar40) && (pfVar9[1] < pfVar20[1])) {
                    piVar18 = piVar24;
                    if (piVar24 < piVar34) goto LAB_00370fe6;
                    pfVar27 = (float *)*piVar34;
                    pfVar9 = (float *)*piVar24;
                    goto LAB_0037130c;
                  }
                  if ((fVar42 <= fVar40) && ((fVar42 < fVar40 || (pfVar9[1] <= pfVar20[1])))) {
                    bVar35 = true;
                    piVar12 = piVar21 + -1;
                    if (piVar24 < piVar21) {
                      iVar10 = *piVar21;
                      *piVar21 = (int)pfVar9;
                      *piVar24 = iVar10;
                      piVar12 = piVar21 + -1;
                    }
                  }
                  piVar18 = piVar24 + -1;
                  if (piVar18 < piVar34) goto LAB_00370fe6;
                  pfVar9 = (float *)*piVar18;
                  pfVar20 = (float *)*piVar33;
                  fVar42 = *pfVar9;
                  fVar40 = *pfVar20;
                  piVar28 = piVar18;
                  piVar21 = piVar12;
                } while (fVar40 <= fVar42);
                iVar10 = *piVar34;
                bVar35 = true;
                *piVar34 = (int)pfVar9;
                piVar28 = piVar24 + -2;
                *piVar18 = iVar10;
              }
              else {
LAB_0037130c:
                *piVar34 = (int)pfVar9;
                bVar35 = true;
                piVar28 = piVar24 + -1;
                *piVar24 = (int)pfVar27;
              }
            }
            else if ((fVar40 <= fVar42) && ((fVar40 < fVar42 || (pfVar20[1] <= pfVar27[1])))) {
              bVar35 = true;
              piVar6 = piVar17 + 1;
              if (piVar17 < piVar34) {
                iVar10 = *piVar17;
                *piVar17 = (int)pfVar27;
                *piVar34 = iVar10;
                piVar6 = piVar17 + 1;
              }
            }
            piVar17 = piVar6;
          }
LAB_00370fe6:
          if (!bVar35) break;
          iVar10 = (int)piVar17 - (int)piVar33 >> 2;
          iVar14 = (int)piVar34 - (int)piVar17 >> 2;
          if (iVar14 <= iVar10) {
            iVar10 = iVar14;
          }
          if (0 < iVar10) {
            if (iVar10 < 9) {
              iVar7 = 0;
            }
            else {
              iVar7 = 0;
              piVar28 = piVar34 + (0x11 - iVar10);
              piVar17 = piVar33 + 0x11;
              do {
                iVar7 = iVar7 + 8;
                iVar8 = piVar17[-0x11];
                HintPreloadData(piVar28);
                piVar17[-0x11] = piVar28[-0x11];
                HintPreloadData(piVar17);
                piVar6 = piVar17 + 8;
                piVar28[-0x11] = iVar8;
                iVar8 = piVar17[-0x10];
                piVar17[-0x10] = piVar28[-0x10];
                piVar28[-0x10] = iVar8;
                iVar8 = piVar17[-0xf];
                piVar17[-0xf] = piVar28[-0xf];
                piVar28[-0xf] = iVar8;
                iVar8 = piVar17[-0xe];
                piVar17[-0xe] = piVar28[-0xe];
                piVar28[-0xe] = iVar8;
                iVar8 = piVar17[-0xd];
                piVar17[-0xd] = piVar28[-0xd];
                piVar28[-0xd] = iVar8;
                iVar8 = piVar17[-0xc];
                piVar17[-0xc] = piVar28[-0xc];
                piVar28[-0xc] = iVar8;
                iVar8 = piVar17[-0xb];
                piVar17[-0xb] = piVar28[-0xb];
                piVar28[-0xb] = iVar8;
                iVar8 = piVar17[-10];
                piVar17[-10] = piVar28[-10];
                piVar28[-10] = iVar8;
                piVar28 = piVar28 + 8;
                piVar17 = piVar6;
              } while (piVar33 + (iVar10 - 9U & 0xfffffff8) + 0x19 != piVar6);
            }
            piVar28 = piVar34 + (iVar7 - iVar10);
            piVar17 = piVar33 + iVar7;
            do {
              iVar8 = *piVar17;
              iVar7 = iVar7 + 1;
              *piVar17 = *piVar28;
              *piVar28 = iVar8;
              piVar28 = piVar28 + 1;
              piVar17 = piVar17 + 1;
            } while (iVar7 < iVar10);
          }
          iVar7 = (int)piVar31 - (int)piVar12 >> 2;
          iVar10 = (int)piVar12 - (int)piVar18 >> 2;
          if (iVar10 <= iVar7) {
            iVar7 = iVar10;
          }
          if (0 < iVar7) {
            if (iVar7 < 9) {
              iVar8 = 0;
            }
            else {
              iVar8 = 0;
              piVar28 = piVar31 + (0x11 - iVar7);
              piVar12 = piVar34 + 0x10;
              do {
                iVar19 = piVar12[-0x10];
                iVar8 = iVar8 + 8;
                HintPreloadData(piVar28);
                HintPreloadData(piVar12);
                piVar12[-0x10] = piVar28[-0x10];
                piVar28[-0x10] = iVar19;
                iVar19 = piVar12[-0xf];
                piVar12[-0xf] = piVar28[-0xf];
                piVar28[-0xf] = iVar19;
                iVar19 = piVar12[-0xe];
                piVar12[-0xe] = piVar28[-0xe];
                piVar28[-0xe] = iVar19;
                iVar19 = piVar12[-0xd];
                piVar12[-0xd] = piVar28[-0xd];
                piVar28[-0xd] = iVar19;
                iVar19 = piVar12[-0xc];
                piVar12[-0xc] = piVar28[-0xc];
                piVar28[-0xc] = iVar19;
                iVar19 = piVar12[-0xb];
                piVar12[-0xb] = piVar28[-0xb];
                piVar28[-0xb] = iVar19;
                iVar19 = piVar12[-10];
                piVar12[-10] = piVar28[-10];
                piVar28[-10] = iVar19;
                iVar19 = piVar12[-9];
                piVar12[-9] = piVar28[-9];
                piVar28[-9] = iVar19;
                piVar28 = piVar28 + 8;
                piVar12 = piVar12 + 8;
              } while ((iVar7 - 9U & 0xfffffff8) + 8 != iVar8);
            }
            piVar28 = piVar31 + (iVar8 - iVar7);
            piVar34 = piVar34 + iVar8;
            do {
              iVar19 = *piVar34;
              iVar8 = iVar8 + 1;
              *piVar34 = piVar28[1];
              piVar28 = piVar28 + 1;
              *piVar28 = iVar19;
              piVar34 = piVar34 + 1;
            } while (iVar8 < iVar7);
          }
          if (iVar14 < 2) {
            if (iVar10 < 2) goto LAB_0037126e;
            piVar33 = piVar31 + (1 - iVar10);
            piVar3 = piVar33 + 1;
            goto LAB_00370ec8;
          }
          if (iVar10 < 2) {
            piVar31 = piVar33 + iVar14 + 0x3fffffff;
            goto LAB_00370ec8;
          }
          if (iVar14 <= iVar10) goto LAB_0037160c;
          iVar4 = iVar4 + 1;
          local_2218[iVar4 * 2] = piVar33;
          piVar34 = piVar33 + iVar14 + 0x3fffffff;
          piVar33 = piVar31 + (1 - iVar10);
          piVar3 = piVar33 + 1;
          local_2218[iVar4 * 2 + 1] = piVar34;
          iVar10 = ((int)piVar31 - (int)piVar33 >> 2) + 1;
          if (iVar10 < 8) break;
        } while( true );
      }
      goto joined_r0x00371226;
    }
  }
  else if (local_26e4 != 1) {
    local_26c0 = piVar16 + local_26e4 + 0x3fffffff;
    local_2218[0] = piVar16;
    local_2218[1] = local_26c0;
    local_26d4 = 0;
    piVar31 = local_26c0;
    piVar33 = piVar16;
LAB_003700ee:
    local_26d4 = local_26d4 + -1;
    local_26dc = piVar33 + 1;
LAB_003700f8:
    iVar4 = ((int)piVar31 - (int)piVar33 >> 2) + 1;
    if (7 < iVar4) {
      do {
        piVar3 = piVar33 + (iVar4 >> 1);
        if (iVar4 < 0x29) {
          piVar12 = (int *)piVar33[iVar4 >> 1];
          piVar34 = (int *)*piVar33;
          iVar10 = *piVar12;
          local_26fc = *piVar34;
          iVar14 = *(int *)*piVar31;
          piVar17 = (int *)*piVar31;
          piVar18 = piVar31;
          piVar28 = piVar34;
          local_26f0 = piVar33;
        }
        else {
          iVar4 = iVar4 >> 3;
          piVar28 = (int *)*piVar33;
          piVar34 = (int *)piVar33[iVar4];
          iVar10 = *piVar28;
          local_26fc = *piVar34;
          local_26f0 = piVar33 + iVar4;
          piVar12 = local_26f0 + iVar4;
          if ((iVar10 < local_26fc) || ((iVar10 <= local_26fc && (piVar28[1] < piVar34[1])))) {
            piVar17 = (int *)*piVar12;
            iVar14 = *piVar17;
            if ((iVar14 <= local_26fc) && ((iVar14 < local_26fc || (piVar17[1] <= piVar34[1])))) {
              if ((iVar14 <= iVar10) && ((iVar14 < iVar10 || (piVar17[1] <= piVar28[1]))))
              goto LAB_00370760;
LAB_003708be:
              piVar34 = piVar17;
              local_26fc = iVar14;
              local_26f0 = piVar12;
            }
          }
          else {
            piVar17 = (int *)*piVar12;
            iVar14 = *piVar17;
            if ((local_26fc <= iVar14) && ((local_26fc < iVar14 || (piVar34[1] <= piVar17[1])))) {
              if ((iVar14 <= iVar10) && ((iVar14 < iVar10 || (piVar17[1] <= piVar28[1]))))
              goto LAB_003708be;
LAB_00370760:
              piVar34 = piVar28;
              local_26fc = iVar10;
              local_26f0 = piVar33;
            }
          }
          piVar12 = (int *)*piVar3;
          piVar18 = (int *)piVar3[-iVar4];
          piVar17 = piVar3 + iVar4;
          iVar10 = *piVar12;
          iVar14 = *piVar18;
          if ((iVar14 < iVar10) || ((iVar14 <= iVar10 && (piVar18[1] < piVar12[1])))) {
            piVar6 = (int *)*piVar17;
            iVar7 = *piVar6;
            if ((iVar7 <= iVar10) && ((iVar7 < iVar10 || (piVar6[1] <= piVar12[1])))) {
              if ((iVar7 <= iVar14) && ((iVar7 < iVar14 || (piVar6[1] <= piVar18[1]))))
              goto LAB_00370914;
              piVar12 = piVar6;
              piVar3 = piVar17;
              iVar10 = iVar7;
            }
          }
          else {
            piVar6 = (int *)*piVar17;
            iVar7 = *piVar6;
            if ((iVar10 <= iVar7) && ((iVar10 < iVar7 || (piVar12[1] <= piVar6[1])))) {
              if (iVar14 < iVar7) {
LAB_00370914:
                piVar12 = piVar18;
                piVar3 = piVar3 + -iVar4;
                iVar10 = iVar14;
              }
              else {
                piVar12 = piVar6;
                iVar10 = iVar7;
                if (iVar7 < iVar14) {
                  piVar3 = piVar17;
                }
                else {
                  if (piVar18[1] < piVar6[1]) goto LAB_00370914;
                  piVar3 = piVar17;
                }
              }
            }
          }
          piVar18 = piVar31 + -iVar4;
          piVar6 = (int *)piVar31[iVar4 * -2];
          piVar17 = (int *)piVar31[-iVar4];
          iVar7 = *piVar6;
          iVar14 = *piVar17;
          if ((iVar7 < iVar14) || ((iVar7 <= iVar14 && (piVar6[1] < piVar17[1])))) {
            piVar24 = (int *)*piVar31;
            iVar8 = *piVar24;
            if ((iVar8 <= iVar14) && ((iVar8 < iVar14 || (piVar24[1] <= piVar17[1])))) {
              iVar14 = iVar8;
              piVar17 = piVar24;
              if (iVar7 < iVar8) {
                piVar18 = piVar31;
              }
              else {
                if ((iVar8 < iVar7) || (piVar24[1] <= piVar6[1])) goto LAB_0037091c;
                piVar18 = piVar31;
              }
            }
          }
          else {
            piVar24 = (int *)*piVar31;
            iVar8 = *piVar24;
            if ((iVar14 <= iVar8) && ((iVar14 < iVar8 || (piVar17[1] <= piVar24[1])))) {
              if (iVar7 < iVar8) {
LAB_0037091c:
                iVar14 = iVar7;
                piVar17 = piVar6;
                piVar18 = piVar31 + iVar4 * -2;
              }
              else {
                iVar14 = iVar8;
                piVar17 = piVar24;
                if (iVar8 < iVar7) {
                  piVar18 = piVar31;
                }
                else {
                  if (piVar6[1] < piVar24[1]) goto LAB_0037091c;
                  piVar18 = piVar31;
                }
              }
            }
          }
        }
        if ((local_26fc < iVar10) || ((local_26fc <= iVar10 && (piVar34[1] < piVar12[1])))) {
          if ((iVar14 <= iVar10) && ((iVar14 < iVar10 || (piVar17[1] <= piVar12[1])))) {
            if ((iVar14 <= local_26fc) && ((iVar14 < local_26fc || (piVar17[1] <= piVar34[1]))))
            goto LAB_0037016c;
LAB_003706f8:
            piVar12 = piVar17;
            piVar3 = piVar18;
          }
        }
        else if ((iVar10 <= iVar14) && ((iVar10 < iVar14 || (piVar12[1] <= piVar17[1])))) {
          if ((iVar14 <= local_26fc) && ((iVar14 < local_26fc || (piVar17[1] <= piVar34[1]))))
          goto LAB_003706f8;
LAB_0037016c:
          piVar12 = piVar34;
          piVar3 = local_26f0;
        }
        if (piVar33 != piVar3) {
          *piVar3 = (int)piVar28;
          *piVar33 = (int)piVar12;
        }
        bVar35 = false;
        piVar3 = local_26dc;
        piVar28 = piVar31;
        piVar34 = piVar31;
        piVar12 = piVar31;
        piVar17 = local_26dc;
        if (local_26dc <= piVar31) {
          do {
            piVar6 = (int *)*piVar33;
            piVar28 = (int *)*piVar3;
            iVar4 = *piVar6;
            piVar18 = piVar17;
            if (iVar4 < *piVar28) {
LAB_0037061c:
              piVar23 = (int *)*piVar34;
              iVar10 = *piVar23;
              piVar24 = piVar34;
              piVar21 = piVar12;
              if (iVar10 < iVar4) {
LAB_0037066a:
                *piVar3 = (int)piVar23;
                bVar35 = true;
                piVar34 = piVar24 + -1;
                *piVar24 = (int)piVar28;
              }
              else {
                do {
                  piVar24 = piVar34;
                  piVar12 = piVar21;
                  if (iVar10 <= iVar4) {
                    if (piVar23[1] < piVar6[1]) {
                      piVar28 = piVar24;
                      if (piVar24 < piVar3) goto LAB_003701d4;
                      piVar28 = (int *)*piVar3;
                      piVar23 = (int *)*piVar24;
                      goto LAB_0037066a;
                    }
                    if (piVar23[1] <= piVar6[1]) {
                      bVar35 = true;
                      piVar12 = piVar21 + -1;
                      if (piVar24 < piVar21) {
                        iVar4 = *piVar21;
                        *piVar21 = (int)piVar23;
                        *piVar24 = iVar4;
                        piVar12 = piVar21 + -1;
                      }
                    }
                  }
                  piVar28 = piVar24 + -1;
                  if (piVar28 < piVar3) goto LAB_003701d4;
                  piVar23 = (int *)*piVar28;
                  piVar6 = (int *)*piVar33;
                  iVar10 = *piVar23;
                  iVar4 = *piVar6;
                  piVar34 = piVar28;
                  piVar21 = piVar12;
                } while (iVar4 <= iVar10);
                iVar4 = *piVar3;
                bVar35 = true;
                *piVar3 = (int)piVar23;
                piVar34 = piVar24 + -2;
                *piVar28 = iVar4;
              }
            }
            else if (iVar4 <= *piVar28) {
              if (piVar6[1] < piVar28[1]) goto LAB_0037061c;
              if (piVar6[1] <= piVar28[1]) {
                bVar35 = true;
                piVar18 = piVar17 + 1;
                if (piVar17 < piVar3) {
                  iVar4 = *piVar17;
                  *piVar17 = (int)piVar28;
                  *piVar3 = iVar4;
                  piVar18 = piVar17 + 1;
                }
              }
            }
            piVar3 = piVar3 + 1;
            piVar28 = piVar34;
            piVar17 = piVar18;
          } while (piVar3 <= piVar34);
        }
LAB_003701d4:
        if (!bVar35) break;
        iVar10 = (int)piVar17 - (int)piVar33 >> 2;
        iVar4 = (int)piVar3 - (int)piVar17 >> 2;
        if (iVar4 <= iVar10) {
          iVar10 = iVar4;
        }
        if (0 < iVar10) {
          if (iVar10 < 9) {
            iVar14 = 0;
          }
          else {
            iVar14 = 0;
            piVar34 = piVar33 + 0x11;
            piVar17 = piVar3 + (0x11 - iVar10);
            do {
              iVar14 = iVar14 + 8;
              iVar7 = piVar34[-0x11];
              HintPreloadData(piVar17);
              piVar34[-0x11] = piVar17[-0x11];
              HintPreloadData(piVar34);
              piVar18 = piVar34 + 8;
              piVar17[-0x11] = iVar7;
              iVar7 = piVar34[-0x10];
              piVar34[-0x10] = piVar17[-0x10];
              piVar17[-0x10] = iVar7;
              iVar7 = piVar34[-0xf];
              piVar34[-0xf] = piVar17[-0xf];
              piVar17[-0xf] = iVar7;
              iVar7 = piVar34[-0xe];
              piVar34[-0xe] = piVar17[-0xe];
              piVar17[-0xe] = iVar7;
              iVar7 = piVar34[-0xd];
              piVar34[-0xd] = piVar17[-0xd];
              piVar17[-0xd] = iVar7;
              iVar7 = piVar34[-0xc];
              piVar34[-0xc] = piVar17[-0xc];
              piVar17[-0xc] = iVar7;
              iVar7 = piVar34[-0xb];
              piVar34[-0xb] = piVar17[-0xb];
              piVar17[-0xb] = iVar7;
              iVar7 = piVar34[-10];
              piVar34[-10] = piVar17[-10];
              piVar17[-10] = iVar7;
              piVar34 = piVar18;
              piVar17 = piVar17 + 8;
            } while (piVar33 + (iVar10 - 9U & 0xfffffff8) + 0x19 != piVar18);
          }
          piVar34 = piVar3 + (iVar14 - iVar10);
          piVar17 = piVar33 + iVar14;
          do {
            iVar7 = *piVar17;
            iVar14 = iVar14 + 1;
            *piVar17 = *piVar34;
            *piVar34 = iVar7;
            piVar34 = piVar34 + 1;
            piVar17 = piVar17 + 1;
          } while (iVar14 < iVar10);
        }
        iVar10 = (int)piVar31 - (int)piVar12 >> 2;
        iVar14 = (int)piVar12 - (int)piVar28 >> 2;
        if (iVar14 <= iVar10) {
          iVar10 = iVar14;
        }
        if (0 < iVar10) {
          if (iVar10 < 9) {
            iVar7 = 0;
          }
          else {
            iVar7 = 0;
            piVar34 = piVar3 + 0x10;
            piVar28 = piVar31 + (0x11 - iVar10);
            do {
              iVar8 = piVar34[-0x10];
              iVar7 = iVar7 + 8;
              HintPreloadData(piVar28);
              HintPreloadData(piVar34);
              piVar34[-0x10] = piVar28[-0x10];
              piVar28[-0x10] = iVar8;
              iVar8 = piVar34[-0xf];
              piVar34[-0xf] = piVar28[-0xf];
              piVar28[-0xf] = iVar8;
              iVar8 = piVar34[-0xe];
              piVar34[-0xe] = piVar28[-0xe];
              piVar28[-0xe] = iVar8;
              iVar8 = piVar34[-0xd];
              piVar34[-0xd] = piVar28[-0xd];
              piVar28[-0xd] = iVar8;
              iVar8 = piVar34[-0xc];
              piVar34[-0xc] = piVar28[-0xc];
              piVar28[-0xc] = iVar8;
              iVar8 = piVar34[-0xb];
              piVar34[-0xb] = piVar28[-0xb];
              piVar28[-0xb] = iVar8;
              iVar8 = piVar34[-10];
              piVar34[-10] = piVar28[-10];
              piVar28[-10] = iVar8;
              iVar8 = piVar34[-9];
              piVar34[-9] = piVar28[-9];
              piVar28[-9] = iVar8;
              piVar34 = piVar34 + 8;
              piVar28 = piVar28 + 8;
            } while ((iVar10 - 9U & 0xfffffff8) + 8 != iVar7);
          }
          piVar34 = piVar31 + (iVar7 - iVar10);
          piVar3 = piVar3 + iVar7;
          do {
            iVar8 = *piVar3;
            iVar7 = iVar7 + 1;
            *piVar3 = piVar34[1];
            piVar34 = piVar34 + 1;
            *piVar34 = iVar8;
            piVar3 = piVar3 + 1;
          } while (iVar7 < iVar10);
        }
        if (iVar4 < 2) {
          if (iVar14 < 2) goto LAB_00370440;
          piVar33 = piVar31 + (1 - iVar14);
          local_26dc = piVar33 + 1;
          goto LAB_003700f8;
        }
        if (iVar14 < 2) {
          piVar31 = piVar33 + iVar4 + 0x3fffffff;
          goto LAB_003700f8;
        }
        if (iVar4 <= iVar14) goto LAB_003708c6;
        local_26d4 = local_26d4 + 1;
        local_2218[local_26d4 * 2] = piVar33;
        piVar3 = piVar33 + iVar4 + 0x3fffffff;
        piVar33 = piVar31 + (1 - iVar14);
        local_2218[local_26d4 * 2 + 1] = piVar3;
        local_26dc = piVar33 + 1;
        iVar4 = ((int)piVar31 - (int)piVar33 >> 2) + 1;
        if (iVar4 < 8) break;
      } while( true );
    }
    goto joined_r0x0037040c;
  }
  uVar11 = 0;
  uVar22 = 0;
  piVar31 = (int *)*piVar16;
  goto LAB_00370992;
LAB_0037160c:
  iVar4 = iVar4 + 1;
  local_2218[iVar4 * 2] = piVar31 + (1 - iVar10);
  local_2218[iVar4 * 2 + 1] = piVar31;
  piVar31 = piVar33 + iVar14 + 0x3fffffff;
  goto LAB_00370ec8;
joined_r0x00371226:
  if (piVar31 < piVar3) goto LAB_0037126e;
  if (piVar33 < piVar3) {
    piVar34 = piVar3;
    do {
      pfVar27 = (float *)*piVar34;
      pfVar20 = (float *)piVar34[-1];
      if ((*pfVar20 <= *pfVar27) && ((*pfVar20 < *pfVar27 || (pfVar20[1] <= pfVar27[1])))) break;
      *piVar34 = (int)pfVar20;
      piVar34 = piVar34 + -1;
      *piVar34 = (int)pfVar27;
    } while (piVar33 < piVar34);
  }
  piVar3 = piVar3 + 1;
  goto joined_r0x00371226;
LAB_0037126e:
  if (iVar4 == -1) goto LAB_0037165a;
  piVar33 = local_2218[iVar4 * 2];
  piVar31 = local_2218[iVar4 * 2 + 1];
  goto LAB_00370ec0;
LAB_003708c6:
  local_26d4 = local_26d4 + 1;
  local_2218[local_26d4 * 2] = piVar31 + (1 - iVar14);
  local_2218[local_26d4 * 2 + 1] = piVar31;
  piVar31 = piVar33 + iVar4 + 0x3fffffff;
  goto LAB_003700f8;
joined_r0x0037040c:
  if (piVar31 < local_26dc) goto LAB_00370440;
  if (piVar33 < local_26dc) {
    piVar3 = local_26dc;
    do {
      piVar28 = (int *)*piVar3;
      piVar34 = (int *)piVar3[-1];
      if ((*piVar34 <= *piVar28) && ((*piVar34 < *piVar28 || (piVar34[1] <= piVar28[1])))) break;
      *piVar3 = (int)piVar34;
      piVar3 = piVar3 + -1;
      *piVar3 = (int)piVar28;
    } while (piVar33 < piVar3);
  }
  local_26dc = local_26dc + 1;
  goto joined_r0x0037040c;
LAB_00370440:
  if (local_26d4 == -1) goto LAB_00370948;
  piVar33 = local_2218[local_26d4 * 2];
  piVar31 = local_2218[local_26d4 * 2 + 1];
  goto LAB_003700ee;
LAB_00370948:
  if ((int)local_26e4 < 2) {
    uVar11 = 0;
    uVar22 = 0;
    piVar31 = (int *)*piVar16;
  }
  else {
    uVar11 = 0;
    uVar22 = 0;
    piVar31 = (int *)*piVar16;
    uVar5 = 1;
    iVar4 = piVar31[1];
    iVar10 = iVar4;
    piVar33 = piVar16;
    while( true ) {
      piVar33 = piVar33 + 1;
      iVar14 = *(int *)(*piVar33 + 4);
      uVar2 = uVar5;
      if (iVar10 <= iVar14) {
        uVar2 = uVar22;
      }
      uVar22 = uVar2;
      if (iVar4 < iVar14) {
        uVar11 = uVar5;
        iVar4 = iVar14;
      }
      uVar5 = uVar5 + 1;
      if (uVar5 == local_26e4) break;
      iVar10 = *(int *)(piVar16[uVar22] + 4);
    }
  }
  goto LAB_00370992;
LAB_0037165a:
  if ((int)local_26e4 < 2) {
    uVar11 = 0;
    uVar22 = 0;
    piVar31 = (int *)*piVar16;
  }
  else {
    uVar11 = 0;
    uVar22 = 0;
    uVar5 = 1;
    fVar40 = *(float *)(*piVar16 + 4);
    piVar31 = piVar16;
    fVar42 = fVar40;
    while( true ) {
      piVar31 = piVar31 + 1;
      fVar41 = *(float *)(*piVar31 + 4);
      if (fVar40 <= fVar41) {
      }
      else {
        uVar22 = uVar5;
      }
      if (fVar42 < fVar41) {
        fVar42 = fVar41;
        uVar11 = uVar5;
      }
      uVar5 = uVar5 + 1;
      if (uVar5 == local_26e4) break;
      fVar40 = *(float *)(piVar16[uVar22] + 4);
    }
    piVar31 = (int *)*piVar16;
  }
LAB_00370992:
  if ((*piVar31 == *(int *)*local_26c0) && (piVar31[1] == ((int *)*local_26c0)[1])) {
    if (uVar15 == 7) {
      if (local_2628 <= local_2630) {
        FUN_002de618(auStack_263c);
      }
      *local_2630 = *piVar16;
      local_2630 = local_2630 + 1;
    }
    else if (uVar15 == 4) {
      if (local_2628 <= local_2630) {
        FUN_002de618(auStack_263c);
      }
      *local_2630 = 0;
      local_2630 = local_2630 + 1;
    }
    else {
      local_2218[0] = (int *)*piVar31;
      local_2218[1] = (int *)piVar31[1];
      if (local_2628 <= local_2630) {
        FUN_002de618(auStack_263c);
      }
      *local_2630 = (int)local_2218[0];
      local_2630[1] = (int)local_2218[1];
      local_2630 = local_2630 + 2;
    }
  }
  else {
    iVar4 = (*local_26c4)(piVar16,0,uVar11,local_26e8,0xffffffff,1);
    puVar26 = local_26e8 + iVar4 * 4;
    iVar10 = (*local_26c4)(piVar16,local_26f4[6] - 1,uVar11,puVar26,0xffffffff,0xffffffff);
    if (param_3 == 2) {
      puVar25 = puVar26;
      puVar26 = local_26e8;
      iVar14 = iVar4;
      iVar4 = iVar10;
    }
    else {
      puVar25 = local_26e8;
      iVar14 = iVar10;
    }
    if (uVar15 == 7) {
      if (1 < iVar4) {
        piVar31 = (int *)(puVar25 + -4);
        iVar10 = 0;
        do {
          if (local_2628 <= local_2630) {
            FUN_002de618(auStack_263c);
          }
          piVar31 = piVar31 + 1;
          iVar10 = iVar10 + 1;
          *local_2630 = piVar16[*piVar31];
          local_2630 = local_2630 + 1;
        } while (iVar10 != iVar4 + -1);
      }
      iVar10 = iVar14 + -1;
      if (0 < iVar10) {
        piVar31 = (int *)(puVar26 + iVar14 * 4);
        do {
          if (local_2628 <= local_2630) {
            FUN_002de618(auStack_263c);
          }
          piVar31 = piVar31 + -1;
          iVar10 = iVar10 + -1;
          *local_2630 = piVar16[*piVar31];
          local_2630 = local_2630 + 1;
        } while (iVar10 != 0);
      }
    }
    else if (uVar15 == 4) {
      FUN_0036f63c(piVar16,puVar25,0,iVar4 + -1,local_26f4 + 0xd,auStack_263c);
      FUN_0036f63c(piVar16,puVar26,iVar14 + -1,0,local_26f4 + 0xd,auStack_263c);
    }
    else {
      if (1 < iVar4) {
        piVar31 = (int *)(puVar25 + -4);
        iVar10 = 0;
        do {
          if (local_2628 <= local_2630) {
            FUN_002de618(auStack_263c);
          }
          piVar31 = piVar31 + 1;
          iVar10 = iVar10 + 1;
          iVar7 = ((int *)piVar16[*piVar31])[1];
          *local_2630 = *(int *)piVar16[*piVar31];
          local_2630[1] = iVar7;
          local_2630 = local_2630 + 2;
        } while (iVar10 != iVar4 + -1);
      }
      iVar10 = iVar14 + -1;
      if (0 < iVar10) {
        piVar31 = (int *)(puVar26 + iVar14 * 4);
        do {
          if (local_2628 <= local_2630) {
            FUN_002de618(auStack_263c);
          }
          piVar31 = piVar31 + -1;
          iVar10 = iVar10 + -1;
          iVar7 = ((int *)piVar16[*piVar31])[1];
          *local_2630 = *(int *)piVar16[*piVar31];
          local_2630[1] = iVar7;
          local_2630 = local_2630 + 2;
        } while (iVar10 != 0);
      }
    }
    if (iVar14 < 3) {
      if (iVar4 < 3) {
        iVar4 = -1;
      }
      else {
        iVar4 = *(int *)(puVar25 + (iVar4 + 0x3ffffffe) * 4);
      }
    }
    else {
      iVar4 = *(int *)(puVar26 + 4);
    }
    iVar14 = (*local_26c4)(piVar16,0,uVar22,local_26e8,1,0xffffffff);
    puVar25 = local_26e8 + iVar14 * 4;
    iVar7 = (*local_26c4)(piVar16,local_26f4[6] - 1,uVar22,puVar25,1,1);
    iVar10 = iVar7;
    puVar26 = puVar25;
    if (param_3 == 2) {
      iVar10 = iVar14;
      iVar14 = iVar7;
      puVar26 = local_26e8;
      local_26e8 = puVar25;
    }
    if (-1 < iVar4) {
      if (iVar10 < 3) {
        if (iVar10 + iVar14 < 3) goto LAB_00370b0c;
        iVar7 = *(int *)(local_26e8 + (2 - iVar10) * 4);
      }
      else {
        iVar7 = *(int *)(puVar26 + 4);
      }
      if (iVar4 == iVar7) {
LAB_00370d0a:
        if (1 < iVar10) {
          iVar10 = 2;
        }
        if (1 < iVar14) {
          iVar14 = 2;
        }
      }
      else if (-1 < iVar7) {
        if ((*(int *)piVar16[iVar7] == *(int *)piVar16[iVar4]) &&
           (((int *)piVar16[iVar7])[1] == ((int *)piVar16[iVar4])[1])) goto LAB_00370d0a;
      }
    }
LAB_00370b0c:
    if (uVar15 == 7) {
      if (1 < iVar10) {
        piVar31 = (int *)(puVar26 + -4);
        iVar4 = 0;
        do {
          if (local_2628 <= local_2630) {
            FUN_002de618(auStack_263c);
          }
          piVar31 = piVar31 + 1;
          iVar4 = iVar4 + 1;
          *local_2630 = piVar16[*piVar31];
          local_2630 = local_2630 + 1;
        } while (iVar4 != iVar10 + -1);
      }
      iVar4 = iVar14 + -1;
      if (0 < iVar4) {
        piVar31 = (int *)(local_26e8 + iVar14 * 4);
        do {
          if (local_2628 <= local_2630) {
            FUN_002de618(auStack_263c);
          }
          piVar31 = piVar31 + -1;
          iVar4 = iVar4 + -1;
          *local_2630 = piVar16[*piVar31];
          local_2630 = local_2630 + 1;
        } while (iVar4 != 0);
      }
    }
    else if (uVar15 == 4) {
      FUN_0036f63c(piVar16,puVar26,0,iVar10 + -1,local_26f4 + 0xd,auStack_263c);
      FUN_0036f63c(piVar16,local_26e8,iVar14 + -1,0,local_26f4 + 0xd,auStack_263c);
    }
    else {
      if (1 < iVar10) {
        piVar31 = (int *)(puVar26 + -4);
        iVar4 = 0;
        do {
          if (local_2628 <= local_2630) {
            FUN_002de618(auStack_263c);
          }
          piVar31 = piVar31 + 1;
          iVar4 = iVar4 + 1;
          iVar7 = ((int *)piVar16[*piVar31])[1];
          *local_2630 = *(int *)piVar16[*piVar31];
          local_2630[1] = iVar7;
          local_2630 = local_2630 + 2;
        } while (iVar4 != iVar10 + -1);
      }
      iVar4 = iVar14 + -1;
      if (0 < iVar4) {
        piVar31 = (int *)(local_26e8 + iVar14 * 4);
        do {
          if (local_2628 <= local_2630) {
            FUN_002de618(auStack_263c);
          }
          piVar31 = piVar31 + -1;
          iVar4 = iVar4 + -1;
          iVar10 = ((int *)piVar16[*piVar31])[1];
          *local_2630 = *(int *)piVar16[*piVar31];
          local_2630[1] = iVar10;
          local_2630 = local_2630 + 2;
        } while (iVar4 != 0);
      }
    }
  }
  FUN_002db1d8(auStack_263c);
  if (local_26f8 == (uint *)0x0) {
    uVar15 = local_26f4[1];
    bVar35 = SBORROW4((int)local_26f4,(int)auStack_24e4);
    iVar4 = (int)local_26f4 - (int)auStack_24e4;
    bVar36 = local_26f4 == auStack_24e4;
    if (!bVar36) {
      bVar35 = SBORROW4(uVar15,0x57);
      iVar4 = uVar15 - 0x57;
    }
    bVar37 = uVar15 == 0x57;
    if ((bVar36 || bVar37) || iVar4 < 0 != bVar35) {
      uVar15 = 1;
    }
    if ((!bVar36 && !bVar37) && iVar4 < 0 == bVar35) {
      uVar15 = 0;
    }
    FUN_0036e380(&local_26a8,local_26f4,uVar15);
    local_26e0[0xe] = local_26a8;
    local_26e0[0xf] = uStack_26a4;
    local_26e0[0x10] = uStack_26a0;
    local_26e0[0x11] = uStack_269c;
  }
  else {
    uVar15 = local_26f8[5];
    uVar11 = local_26f8[6];
    local_26e0 = (uint *)0x0;
    puVar13 = (uint *)0x0;
    if ((int)uVar11 < (int)uVar15) {
      puVar13 = local_26f8;
    }
    if ((int)uVar15 <= (int)uVar11) {
      puVar13 = local_26f8;
    }
    if ((int)uVar11 < (int)uVar15) {
      puVar13[5] = puVar1[6];
    }
    else {
      puVar13[6] = puVar1[6];
    }
  }
LAB_00370bc8:
  if (puStack_1060 != (undefined1 *)0x0 && puStack_1060 != auStack_1058) {
    operator_delete__(puStack_1060);
  }
  if (piStack_2098 != (int *)0x0 && piStack_2098 != aiStack_2090) {
    operator_delete__(piStack_2098);
  }
  return local_26e0;
}

