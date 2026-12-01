// rea decompile_all
// name: FUN_001b9770
// address: 0x1b9770
// body: available
// range: 0x1b9770-0x1b999f inclusive
// range: 0x1b99fc-0x1b9de5 inclusive
// range: 0x1b9e1c-0x1b9ebf inclusive
// range: 0x1b9f1e-0x1ba37f inclusive
// range: 0x1ba3da-0x1ba74b inclusive
// range: 0x1ba780-0x1ba78d inclusive
// range: 0x1ba7a4-0x1ba7a7 inclusive
// range: 0x1ba7cc-0x1bab05 inclusive
// range: 0x1bab20-0x1bb0df inclusive
// range: 0x1bb100-0x1bb52d inclusive
// range: 0x1bb560-0x1bb6bd inclusive
// range: 0x1bb700-0x1bb709 inclusive
// range: 0x1bb724-0x1bb7af inclusive
// range: 0x1bb7dc-0x1bb7e5 inclusive
// range: 0x1bb7ea-0x1bb9a1 inclusive
// range: 0x1bb9d4-0x1bbfc7 inclusive
// range: 0x1bc01c-0x1bc14d inclusive
// range: 0x1bc168-0x1bc175 inclusive
// range: 0x1bc178-0x1bc17b inclusive
// range: 0x1bc17e-0x1bc187 inclusive
// range: 0x1bc18e-0x1bc217 inclusive
// range: 0x1bc21c-0x1bc229 inclusive
// range: 0x1bc22e-0x1bc237 inclusive
// range: 0x1bc258-0x1bc26f inclusive
// range: 0x1bc27c-0x1bc52f inclusive
// range: 0x1bc5f8-0x1bc653 inclusive
// range: 0x1bc668-0x1bc68d inclusive
// range: 0x1bc708-0x1bc72d inclusive
// range: 0x1bc752-0x1bc79d inclusive
// range: 0x1bc7a2-0x1bc7ad inclusive
// range: 0x1bc7bc-0x1bc83f inclusive
// range: 0x1bc86c-0x1bc871 inclusive
// range: 0x1bc87e-0x1bc88d inclusive
// range: 0x1bc892-0x1bc8a9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1b999c to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ba7a4 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bb706 to 0x19ca0 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bc178 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bc184 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bc18e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bc88a to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x001b9b9c */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_001b9770(int param_1,undefined4 param_2,int param_3)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  int *piVar4;
  int *piVar5;
  double ***pppdVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  istream *piVar10;
  ostream *poVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined4 *puVar16;
  uint *puVar17;
  uint *puVar18;
  int *piVar19;
  _Rb_tree_node_base *p_Var20;
  _Rb_tree_node_base *p_Var21;
  undefined8 *puVar22;
  double *pdVar23;
  double ***pppdVar24;
  uint *puVar25;
  int iVar26;
  int ******ppppppiVar27;
  double ****ppppdVar28;
  int iVar29;
  undefined4 uVar30;
  int iVar31;
  undefined8 *puVar32;
  undefined4 *puVar33;
  uint uVar34;
  undefined4 *puVar35;
  undefined4 *puVar36;
  _Rb_tree_node_base *p_Var37;
  uint *puVar38;
  int iVar39;
  undefined8 *puVar40;
  double *****pppppdVar41;
  double *****pppppdVar42;
  int *piVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  int *piVar47;
  undefined4 *puVar48;
  uint *puVar49;
  uint *puVar50;
  int ******ppppppiVar51;
  undefined4 *puVar52;
  uint uVar53;
  int iVar54;
  int iVar55;
  uint in_fpscr;
  double in_d0;
  double dVar56;
  double in_d1;
  double in_d2;
  double in_d3;
  ulonglong uVar57;
  double dVar58;
  double dVar59;
  ulonglong uVar60;
  double dVar61;
  double dVar62;
  ulonglong uVar63;
  double dVar64;
  double dVar65;
  double dVar66;
  int *in_stack_00000008;
  char in_stack_0000000c;
  int *in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  int local_874;
  uint local_870;
  int local_844;
  uint local_838;
  int local_80c;
  int *local_7fc;
  int local_7ec;
  int local_7e8;
  undefined1 auStack_7a4 [4];
  uint local_7a0 [2];
  uint local_798 [2];
  uint local_790 [2];
  uint local_788 [2];
  uint local_780 [2];
  uint local_778 [2];
  undefined1 auStack_770 [8];
  int local_768;
  int local_764;
  undefined4 local_760;
  uint *local_75c [3];
  void *local_750 [3];
  int *local_744;
  int *local_740;
  undefined4 local_73c;
  void *local_738;
  void *local_734;
  undefined4 local_730;
  int *local_72c;
  int *local_728;
  int *local_724;
  undefined8 *local_720;
  undefined8 *local_71c;
  undefined8 *local_718;
  undefined4 local_714;
  int local_710;
  int local_70c;
  undefined8 *local_708;
  undefined8 *local_704;
  int local_700;
  void *local_6fc;
  void *local_6f8;
  int local_6f4;
  void *local_6f0;
  void *local_6ec;
  int local_6e8;
  int *local_6e4;
  int *local_6e0;
  int *local_6dc;
  void *local_6d8;
  undefined4 local_6d4;
  undefined4 local_6d0;
  void *local_6cc [3];
  undefined1 *local_6c0 [2];
  undefined1 auStack_6b8 [16];
  undefined1 *local_6a8 [2];
  undefined1 auStack_6a0 [16];
  undefined1 *local_690 [2];
  undefined1 auStack_688 [16];
  undefined1 *local_678 [2];
  undefined1 auStack_670 [16];
  undefined1 *local_660 [2];
  undefined1 auStack_658 [16];
  undefined1 *local_648 [2];
  undefined1 auStack_640 [16];
  undefined1 *local_630 [2];
  undefined1 auStack_628 [16];
  undefined1 *local_618;
  undefined4 local_614;
  undefined1 auStack_610 [16];
  undefined4 *local_600;
  int local_5fc;
  undefined4 local_5f8 [4];
  undefined4 *local_5e8;
  undefined4 local_5e4;
  undefined4 local_5e0 [4];
  int *******local_5d0;
  int *******local_5cc;
  int *******local_5c8 [4];
  undefined1 *local_5b8;
  undefined4 local_5b4;
  undefined1 auStack_5b0 [16];
  undefined4 ***local_5a0;
  undefined4 local_59c;
  undefined4 **local_598;
  undefined4 local_594;
  undefined4 local_590;
  undefined1 auStack_588 [4];
  undefined4 local_584;
  undefined4 local_580;
  undefined4 *local_57c;
  undefined4 *local_578;
  undefined4 local_574;
  undefined1 auStack_570 [4];
  undefined4 local_56c;
  _Rb_tree_node_base *local_568;
  _Rb_tree_node_base *local_564;
  _Rb_tree_node_base *local_560;
  double ***local_55c;
  undefined4 local_558;
  undefined4 local_554;
  undefined4 local_550;
  _Rb_tree_node_base *local_54c;
  _Rb_tree_node_base *local_548;
  undefined4 local_544;
  undefined8 local_540;
  ulonglong local_538;
  ulonglong local_530;
  ulonglong local_528;
  undefined4 local_520;
  undefined4 uStack_51c;
  undefined4 local_518;
  undefined4 uStack_514;
  undefined4 local_510;
  timeval local_50c;
  undefined4 local_504;
  undefined4 local_500;
  undefined4 local_4f8 [2];
  undefined4 local_4f0;
  undefined4 uStack_4ec;
  undefined4 local_4e8;
  undefined4 uStack_4e4;
  undefined1 local_4e0;
  void *local_4dc;
  undefined4 local_4d8;
  undefined4 local_4d4;
  undefined4 local_4d0;
  undefined4 local_4c8;
  uint local_4c0 [4];
  int local_4b0;
  int *local_494;
  undefined1 auStack_488 [56];
  undefined4 local_450;
  undefined4 local_44c;
  undefined4 local_448;
  undefined4 local_444;
  int local_440;
  undefined4 local_43c;
  undefined4 local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 *local_428;
  int *local_424;
  int local_420;
  undefined4 local_41c;
  undefined1 auStack_418 [56];
  undefined1 auStack_3e0 [56];
  undefined4 local_3a8;
  undefined4 local_3a4;
  int local_3a0;
  int local_39c;
  int local_398;
  undefined4 local_394;
  undefined4 local_390;
  undefined4 local_38c;
  undefined4 local_388;
  undefined4 local_384;
  int *local_380;
  int *local_37c;
  int local_378;
  undefined4 local_374;
  int local_370;
  int local_36c;
  undefined4 local_368;
  undefined4 local_364;
  int local_360;
  undefined4 local_35c;
  undefined4 local_358;
  undefined4 local_354;
  undefined4 local_350;
  undefined4 local_34c;
  undefined4 *local_348;
  int *local_344;
  int local_340;
  undefined4 local_33c;
  undefined8 local_338;
  ulonglong local_330;
  ulonglong local_328;
  undefined8 local_320;
  int ***local_300;
  int local_2fc;
  int **local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  int ***local_2d8;
  undefined4 *local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined8 local_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined8 *local_2a0;
  int *local_29c;
  int local_298;
  undefined4 local_294;
  double ***local_28c;
  double ***local_288;
  double **local_284;
  int local_280;
  int local_27c;
  double ***local_278;
  double ***local_274;
  double ***local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  double ****local_250;
  uint local_24c;
  double ****local_248 [6];
  char local_230;
  int local_220;
  int local_218;
  undefined8 local_180;
  ulonglong local_178;
  undefined8 local_170;
  ulonglong local_168;
  undefined4 local_160;
  undefined4 local_15c;
  ulonglong *local_158;
  int *local_154;
  int local_150;
  undefined4 local_14c;
  undefined1 auStack_140 [56];
  undefined1 auStack_108 [4];
  int aiStack_104 [40];
  
  local_6c0[0] = auStack_6b8;
  FUN_001a4494(local_6c0,*in_stack_00000010,in_stack_00000010[1] + *in_stack_00000010);
  FUN_003b62fc(local_7a0,local_6c0,0);
  if (((local_7a0[0] < 2) && (iVar9 = FUN_003b65b4(local_6c0,0), iVar9 == 0)) &&
     (FUN_003b62fc(local_798,local_6c0,0), local_798[0] < 2)) {
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)&std::cout,
               "Error: VoronoiRandomFieldSegmentation::segmentMap: Could not create directory ",0x4e
              );
    poVar11 = (ostream *)FUN_001a5cb8(&std::cout,local_6c0);
    std::endl<char,std::char_traits<char>>(poVar11);
    goto joined_r0x001bbf80;
  }
  FUN_000ad5cc(local_4c0,param_2);
  if (*(char *)(param_1 + 0x14) == '\0') {
    FUN_00069ad0(&local_338,in_stack_00000010,"vrf_room_boost.xml");
    FUN_00069ad0(&local_300,in_stack_00000014,"vrf_room_boost.xml");
    local_6a8[0] = auStack_6a0;
    FUN_001a4494(local_6a8,(ulonglong *)local_338,local_338._4_4_ + (int)(ulonglong *)local_338);
    FUN_003b62fc(local_790,local_6a8,0);
    if (local_6a8[0] != auStack_6a0) {
      operator_delete(local_6a8[0]);
    }
    if (local_790[0] < 2) {
      local_690[0] = auStack_688;
      FUN_001a4494(local_690,local_300,(undefined *)(local_2fc + (int)local_300));
      local_678[0] = auStack_670;
      FUN_001a4494(local_678,(ulonglong *)local_338,local_338._4_4_ + (int)(ulonglong *)local_338);
      FUN_003b538c(local_690,local_678,0);
      if (local_678[0] != auStack_670) {
        operator_delete(local_678[0]);
      }
      if (local_690[0] != auStack_688) {
        operator_delete(local_690[0]);
      }
    }
    FUN_00378cd0(param_1 + 0x48,(ulonglong *)local_338,0);
    FUN_00069ad0(&local_2c8,in_stack_00000010,"vrf_hallway_boost.xml");
    FUN_00069ad0(&local_28c,in_stack_00000014,"vrf_hallway_boost.xml");
    local_660[0] = auStack_658;
    FUN_001a4494(local_660,(undefined8 *)local_2c8,local_2c8._4_4_ + (int)(undefined8 *)local_2c8);
    FUN_003b62fc(local_788,local_660,0);
    if (local_660[0] != auStack_658) {
      operator_delete(local_660[0]);
    }
    if (local_788[0] < 2) {
      local_648[0] = auStack_640;
      FUN_001a4494(local_648,local_28c,(int)local_288 + (int)local_28c);
      local_630[0] = auStack_628;
      FUN_001a4494(local_630,(undefined8 *)local_2c8,local_2c8._4_4_ + (int)(undefined8 *)local_2c8)
      ;
      FUN_003b538c(local_648,local_630,0);
      if (local_630[0] != auStack_628) {
        operator_delete(local_630[0]);
      }
      if (local_648[0] != auStack_640) {
        operator_delete(local_648[0]);
      }
    }
    FUN_00378cd0(param_1 + 0xb8,(undefined8 *)local_2c8,0);
    FUN_00069ad0(&local_250,in_stack_00000010,"vrf_doorway_boost.xml");
    FUN_00069ad0(&local_180,in_stack_00000014,"vrf_doorway_boost.xml");
    local_618 = auStack_610;
    FUN_001a4494(&local_618,local_250,local_24c + (int)local_250);
    FUN_003b62fc(local_780,&local_618,0);
    if (local_618 != auStack_610) {
      operator_delete(local_618);
    }
    if (local_780[0] < 2) {
      local_600 = local_5f8;
      FUN_001a4494(&local_600,(ulonglong *)local_180,local_180._4_4_ + (int)(ulonglong *)local_180);
      local_5e8 = local_5e0;
      FUN_001a4494(&local_5e8,local_250,local_24c + (int)local_250);
      FUN_003b538c(&local_600,&local_5e8,0);
      if (local_5e8 != local_5e0) {
        operator_delete(local_5e8);
      }
      if (local_600 != local_5f8) {
        operator_delete(local_600);
      }
    }
    FUN_00378cd0(param_1 + 0x128,local_250,0);
    *(undefined1 *)(param_1 + 0x14) = 1;
    if ((ulonglong *)local_180 != &local_178) {
      operator_delete((ulonglong *)local_180);
    }
    if ((double *****)local_250 != local_248) {
      operator_delete(local_250);
    }
    if (local_28c != &local_284) {
      operator_delete(local_28c);
    }
    if ((undefined8 *)local_2c8 != &local_2c0) {
      operator_delete((undefined8 *)local_2c8);
    }
    if (local_300 != &local_2f8) {
      operator_delete(local_300);
    }
    if ((ulonglong *)local_338 != &local_330) {
      operator_delete((ulonglong *)local_338);
    }
  }
  if (*(char *)(param_1 + 0x15) == '\0') {
    *(undefined4 *)(param_1 + 0x19c) = *(undefined4 *)(param_1 + 0x198);
    FUN_00069ad0(&local_300,in_stack_00000010,"vrf_conditional_field_weights.txt");
    FUN_00069ad0(&local_2c8,in_stack_00000014,"vrf_conditional_field_weights.txt");
    local_5d0 = (int *******)local_5c8;
    FUN_001a4494(&local_5d0,local_300,(undefined *)(local_2fc + (int)local_300));
    FUN_003b62fc(local_778,&local_5d0,0);
    if ((int ********)local_5d0 != local_5c8) {
      operator_delete(local_5d0);
    }
    if (local_778[0] < 2) {
      local_5b8 = auStack_5b0;
      FUN_001a4494(&local_5b8,(undefined8 *)local_2c8,local_2c8._4_4_ + (int)(undefined8 *)local_2c8
                  );
      local_5a0 = &local_598;
      FUN_001a4494(&local_5a0,local_300,(undefined *)(local_2fc + (int)local_300));
      FUN_003b538c(&local_5b8,&local_5a0,0);
      if (local_5a0 != &local_598) {
        operator_delete(local_5a0);
      }
      if (local_5b8 != auStack_5b0) {
        operator_delete(local_5b8);
      }
    }
    std::ifstream::ifstream((ifstream *)&local_180,local_300,8);
    local_288 = (double ***)0x0;
    local_284 = (double **)((uint)local_284 & 0xffffff00);
    local_28c = &local_284;
    iVar9 = std::__basic_file<char>::is_open();
    if (iVar9 == 0) {
      *(undefined1 *)(param_1 + 0x15) = 1;
    }
    else {
      piVar43 = *(int **)((int)aiStack_104 + *(int *)((int)(ulonglong *)local_180 + -0xc));
      while( true ) {
        if (piVar43 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_cast();
        }
        if ((char)piVar43[7] == '\0') {
          std::ctype<char>::_M_widen_init();
          if (*(code **)(*piVar43 + 0x18) == (code *)&LAB_000260ac_1) {
            cVar8 = '\n';
          }
          else {
            cVar8 = (**(code **)(*piVar43 + 0x18))(piVar43,10);
          }
        }
        else {
          cVar8 = *(char *)((int)piVar43 + 0x27);
        }
        piVar10 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                            ((istream *)&local_180,(string *)&local_28c,cVar8);
        if ((*(uint *)(piVar10 + *(int *)(*(int *)piVar10 + -0xc) + 0x14) & 5) != 0) break;
        std::__cxx11::istringstream::istringstream
                  ((istringstream *)&local_250,(string *)&local_28c,8);
        while (piVar10 = std::istream::_M_extract<double>((double *)&local_250),
              (*(uint *)(piVar10 + *(int *)(*(int *)piVar10 + -0xc) + 0x14) & 5) == 0) {
          puVar33 = *(undefined4 **)(param_1 + 0x19c);
          if (puVar33 == *(undefined4 **)(param_1 + 0x1a0)) {
            FUN_001a91d0(param_1 + 0x198,&local_338);
          }
          else {
            if (puVar33 != (undefined4 *)0x0) {
              *puVar33 = (ulonglong *)local_338;
              puVar33[1] = local_338._4_4_;
            }
            *(undefined4 **)(param_1 + 0x19c) = puVar33 + 2;
          }
        }
        std::__cxx11::istringstream::~istringstream((istringstream *)&local_250);
        piVar43 = *(int **)((int)aiStack_104 + *(int *)((int)(ulonglong *)local_180 + -0xc));
      }
      iVar9 = std::filebuf::close();
      if (iVar9 == 0) {
        std::ios::clear((istream *)&local_180 + *(int *)((int)(ulonglong *)local_180 + -0xc),
                        *(uint *)(auStack_140 + *(int *)((int)(ulonglong *)local_180 + -0xc) + -0x2c
                                 ) | 4);
      }
      *(undefined1 *)(param_1 + 0x15) = 1;
      if (local_28c != &local_284) {
        operator_delete(local_28c);
      }
    }
    std::ifstream::~ifstream((ifstream *)&local_180);
    if ((undefined8 *)local_2c8 != &local_2c0) {
      operator_delete((undefined8 *)local_2c8);
    }
    if (local_300 != &local_2f8) {
      operator_delete(local_300);
    }
  }
  FUN_000ad5cc(auStack_488,param_2);
  local_57c = &local_584;
  local_584 = 0;
  local_580 = 0;
  local_574 = 0;
  local_578 = local_57c;
  std::__ostream_insert<char,std::char_traits<char>>
            ((ostream *)&std::cout,"creating voronoi graph",0x16);
  FUN_001a4c54();
  local_520 = 0;
  uStack_51c = 0;
  local_518 = 0;
  uStack_514 = 0;
  local_50c.tv_usec = 0;
  local_50c.tv_sec = 0;
  local_500 = 0;
  local_504 = 0;
  local_510 = 0;
  gettimeofday(&local_50c,(__timezone_ptr_t)0x0);
  FUN_001be3e0(param_1,auStack_488);
  FUN_001bdf9c(param_1,auStack_488,auStack_588);
  std::__ostream_insert<char,std::char_traits<char>>
            ((ostream *)&std::cout,"created graph. Time: ",0x15);
  FUN_001a5610(&local_520);
  dVar56 = in_d0 * 0.001;
  poVar11 = std::ostream::_M_insert<double>(dVar56);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,"ms",2);
  std::endl<char,std::char_traits<char>>(poVar11);
  local_450 = 0x42ff0000;
  local_428 = &local_448;
  local_56c = 0;
  local_568 = (_Rb_tree_node_base *)0x0;
  local_424 = &local_420;
  local_41c = 0;
  local_420 = 0;
  local_55c = (double ***)0x0;
  local_444 = 0;
  local_448 = 0;
  local_44c = 0;
  local_430 = 0;
  local_434 = 0;
  local_438 = 0;
  local_440 = 0;
  local_43c = 0;
  local_42c = 0;
  local_564 = (_Rb_tree_node_base *)&local_56c;
  local_560 = (_Rb_tree_node_base *)&local_56c;
  FUN_0028297c(&local_250,param_2);
  FUN_002829f4(&local_180,&local_450);
  FUN_00356d7c(&local_250,&local_180,2,5);
  FUN_0028297c(&local_250,&local_450);
  FUN_002829f4(&local_180,&local_450);
  FUN_0027e710(0,(int)((ulonglong)dVar56 >> 0x20),0,&local_250,&local_180);
  local_510 = 0;
  gettimeofday(&local_50c,(__timezone_ptr_t)0x0);
  FUN_001a74e0(param_1,auStack_570,auStack_488,&local_450);
  std::__ostream_insert<char,std::char_traits<char>>
            ((ostream *)&std::cout,"found all conditional field nodes. Time: ",0x29);
  FUN_001a5610(&local_520);
  poVar11 = std::ostream::_M_insert<double>(dVar56 * 0.001);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,"ms",2);
  std::endl<char,std::char_traits<char>>(poVar11);
  FUN_000ad5cc(auStack_418,param_2);
  if (in_stack_0000000c != '\0') {
    FUN_0028297c(&local_250,auStack_418);
    FUN_002829f4(&local_180,auStack_418);
    FUN_003154e8(&local_250,&local_180,8,0);
    if (local_564 != (_Rb_tree_node_base *)&local_56c) {
      p_Var20 = local_564;
      do {
        local_24c = *(uint *)(p_Var20 + 0x14);
        local_250 = *(double *****)(p_Var20 + 0x10);
        local_178 = 0;
        local_170 = 0;
        local_168 = 0;
        local_180 = 0x406f400000000000;
        FUN_002c5194(auStack_418,&local_250,0,&local_180);
        p_Var20 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var20);
      } while (p_Var20 != (_Rb_tree_node_base *)&local_56c);
    }
  }
  FUN_000ad5cc(auStack_3e0,auStack_418);
  local_768 = 0;
  local_764 = 0;
  local_760 = 0;
  std::__ostream_insert<char,std::char_traits<char>>
            ((ostream *)&std::cout,"starting to create conditional field",0x24);
  FUN_001a4c54();
  local_510 = 0;
  gettimeofday(&local_50c,(__timezone_ptr_t)0x0);
  FUN_001a7c00(param_1,auStack_488,auStack_570,&local_768);
  std::__ostream_insert<char,std::char_traits<char>>
            ((ostream *)&std::cout,"Created field. Time: ",0x15);
  FUN_001a5610(&local_520);
  dVar56 = dVar56 * 0.001 * 0.001;
  poVar11 = std::ostream::_M_insert<double>(dVar56);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,"ms. Number of cliques: ",0x17);
  poVar11 = std::ostream::_M_insert<unsigned_long>((ulong)poVar11);
  std::endl<char,std::char_traits<char>>(poVar11);
  if ((in_stack_0000000c != '\0') && ((local_764 - local_768 >> 2) * 0x38e38e39 != 0)) {
    iVar9 = 0;
    local_870 = 0;
    do {
      iVar12 = rand();
      iVar13 = rand();
      iVar14 = rand();
      FUN_001c3634(&local_250,local_768 + iVar9);
      if (local_24c - (int)local_250 >> 3 != 0) {
        uVar53 = 0;
        do {
          uVar44 = 0;
          do {
            if (uVar44 != uVar53) {
              local_180 = VectorSignedToFloat(iVar12 % 0xfa,(byte)(in_fpscr >> 0x16) & 3);
              local_288 = local_250[uVar44 * 2 + 1];
              local_178 = VectorSignedToFloat(iVar13 % 0xfa,(byte)(in_fpscr >> 0x16) & 3);
              local_170 = VectorSignedToFloat(iVar14 % 0xfa,(byte)(in_fpscr >> 0x16) & 3);
              local_2c8 = CONCAT44(local_250[uVar53 * 2 + 1],local_250[uVar53 * 2]);
              local_28c = local_250[uVar44 * 2];
              local_168 = 0;
              FUN_002c4fd8(auStack_3e0,&local_2c8,&local_28c,&local_180);
            }
            uVar44 = uVar44 + 1;
            uVar34 = (int)(local_24c - (int)local_250) >> 3;
          } while (uVar44 < uVar34);
          uVar53 = uVar53 + 1;
        } while ((uVar53 < uVar34) && (uVar34 != 0));
      }
      if (local_250 != (double ****)0x0) {
        operator_delete(local_250);
      }
      iVar9 = iVar9 + 0x24;
      local_870 = local_870 + 1;
    } while (local_870 < (uint)((local_764 - local_768 >> 2) * 0x38e38e39));
  }
  pppdVar6 = local_55c;
  local_28c = local_55c;
  local_288 = *(double ****)(param_1 + 0x10);
  local_284 = (double **)0x0;
  local_280 = 0;
  local_27c = 0;
  local_278 = (double ***)0x0;
  local_274 = (double ***)0x0;
  local_270 = (double ***)0x0;
  if (local_55c == (double ***)0x0) {
    local_26c = 0;
    local_268 = 0;
    local_264 = 0;
    local_260 = 0;
    local_25c = 0;
    local_258 = 0;
    local_254 = 0;
    local_274 = (double ***)0x0;
    local_270 = (double ***)0x0;
  }
  else {
    if ((double ***)0xfffffff < local_55c) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    uVar53 = (int)local_55c * 0x10;
    local_278 = operator_new(uVar53);
    local_274 = local_278 + (int)pppdVar6 * 4;
    pppdVar24 = local_278;
    do {
      if (pppdVar24 != (double ***)0x0) {
        *pppdVar24 = (double **)0x0;
        pppdVar24[1] = (double **)0x0;
        pppdVar24[2] = (double **)0x0;
      }
      pppdVar24 = pppdVar24 + 4;
    } while (local_274 != pppdVar24);
    pppdVar24 = (double ***)((int)uVar53 >> 4);
    local_26c = 0;
    local_268 = 0;
    local_264 = 0;
    local_260 = 0;
    local_25c = 0;
    local_258 = 0;
    local_254 = 0;
    local_270 = local_274;
    if (pppdVar24 < pppdVar6) {
      FUN_001a79e8(&local_278,(int)pppdVar6 - (int)pppdVar24);
    }
    else {
      ppppdVar28 = (double ****)0x0;
      if (pppdVar6 < pppdVar24) {
        ppppdVar28 = &local_28c;
      }
      if (pppdVar6 < pppdVar24) {
        ppppdVar28[6] = local_274;
      }
    }
  }
  puVar33 = operator_new(0x3c);
  puVar48 = puVar33 + 3;
  *puVar33 = 0;
  puVar33[1] = 0;
  puVar33[2] = 0;
  if (puVar48 == (undefined4 *)0x0) {
    puVar16 = (undefined4 *)&DAT_0000000c;
LAB_001b9f58:
    *puVar16 = 0;
    puVar16[1] = 0;
    puVar16[2] = 0;
    puVar16 = puVar16 + 3;
    if (puVar16 != (undefined4 *)0x0) goto LAB_001b9f66;
    puVar16 = (undefined4 *)&DAT_0000000c;
LAB_001b9f72:
    *puVar16 = 0;
    puVar16[1] = 0;
    puVar16[2] = 0;
  }
  else {
    puVar33[3] = 0;
    puVar33[4] = 0;
    puVar33[5] = 0;
    puVar16 = puVar33 + 6;
    if (puVar16 != (undefined4 *)0x0) goto LAB_001b9f58;
    puVar16 = (undefined4 *)&DAT_0000000c;
LAB_001b9f66:
    *puVar16 = 0;
    puVar16[1] = 0;
    puVar16[2] = 0;
    puVar16 = puVar16 + 3;
    if (puVar16 != (undefined4 *)0x0) goto LAB_001b9f72;
  }
  FUN_001a541c(local_75c,in_stack_00000008[1] - *in_stack_00000008 >> 2);
  uVar53 = in_stack_00000008[1] - *in_stack_00000008 >> 2;
  if (uVar53 != 0) {
    if (uVar53 < 9) {
      uVar44 = 0;
    }
    else {
      uVar34 = 1;
      uVar44 = 0;
      puVar17 = local_75c[0];
      do {
        puVar17[1] = uVar34;
        uVar34 = uVar34 + 8;
        puVar17[2] = uVar44 + 2;
        uVar46 = uVar44 + 5;
        puVar17[3] = uVar44 + 3;
        uVar45 = uVar44 + 6;
        puVar17[4] = uVar44 + 4;
        uVar15 = uVar44 + 7;
        *puVar17 = uVar44;
        uVar44 = uVar44 + 8;
        HintPreloadData(puVar17 + 0x22);
        puVar17[5] = uVar46;
        puVar17[6] = uVar45;
        puVar17[7] = uVar15;
        puVar17 = puVar17 + 8;
      } while (uVar34 < uVar53 - 7);
    }
    puVar17 = local_75c[0] + uVar44;
    do {
      *puVar17 = uVar44;
      uVar44 = uVar44 + 1;
      puVar17 = puVar17 + 1;
    } while (uVar44 < uVar53);
  }
  iVar9 = 1;
  local_510 = 0;
  gettimeofday(&local_50c,(__timezone_ptr_t)0x0);
  puVar16 = puVar33;
  do {
    local_180 = 0;
    local_178 = local_178 & 0xffffffff00000000;
    FUN_001ab610(param_1,&local_180,local_75c,iVar9);
    FUN_001a9250(puVar16,&local_180);
    iVar9 = iVar9 + 1;
    FUN_00148934(&local_180);
    puVar16 = puVar16 + 3;
  } while (iVar9 != 6);
  std::__ostream_insert<char,std::char_traits<char>>
            ((ostream *)&std::cout,"Created all possible label-configurations. Time: ",0x31);
  FUN_001a5610(&local_520);
  dVar56 = dVar56 * 0.001;
  poVar11 = std::ostream::_M_insert<double>(dVar56);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,"ms",2);
  std::endl<char,std::char_traits<char>>(poVar11);
  local_510 = 0;
  gettimeofday(&local_50c,(__timezone_ptr_t)0x0);
  local_844 = local_768;
  if (local_768 != local_764) {
    do {
      uVar53 = FUN_001c3694(local_844);
      FUN_001a5e20(&local_370,puVar33 + (uVar53 - 1) * 3);
      iVar13 = 0;
      iVar12 = local_370 + 0x1c;
      iVar9 = (local_36c - local_370 >> 2) * -0x55555555;
      if (iVar9 != 0) {
        do {
          iVar14 = *(int *)(iVar12 + -0x1c);
          HintPreloadData(iVar12);
          uVar44 = *(int *)(iVar12 + -0x18) - iVar14 >> 2;
          if (uVar44 != 0) {
            iVar29 = *in_stack_00000008;
            if (uVar44 < 9) {
              uVar34 = 0;
            }
            else {
              iVar54 = iVar14 + 0x50;
              uVar15 = 0;
              do {
                uVar34 = uVar15 + 8;
                uVar45 = uVar15 + 9;
                HintPreloadData(iVar54);
                *(undefined4 *)(iVar54 + -0x50) =
                     *(undefined4 *)(iVar29 + *(int *)(iVar54 + -0x50) * 4);
                *(undefined4 *)(iVar54 + -0x4c) =
                     *(undefined4 *)(iVar29 + *(int *)(iVar54 + -0x4c) * 4);
                *(undefined4 *)(iVar54 + -0x48) =
                     *(undefined4 *)(iVar29 + *(int *)(iVar54 + -0x48) * 4);
                *(undefined4 *)(iVar54 + -0x44) =
                     *(undefined4 *)(iVar29 + *(int *)(iVar54 + -0x44) * 4);
                *(undefined4 *)(iVar54 + -0x40) =
                     *(undefined4 *)(iVar29 + *(int *)(iVar54 + -0x40) * 4);
                *(undefined4 *)(iVar54 + -0x3c) =
                     *(undefined4 *)(iVar29 + *(int *)(iVar54 + -0x3c) * 4);
                *(undefined4 *)(iVar54 + -0x38) =
                     *(undefined4 *)(iVar29 + *(int *)(iVar54 + -0x38) * 4);
                *(undefined4 *)(iVar54 + -0x34) =
                     *(undefined4 *)(iVar29 + *(int *)(iVar54 + -0x34) * 4);
                iVar54 = iVar54 + 0x20;
                uVar15 = uVar34;
              } while (uVar45 < uVar44 - 7);
            }
            piVar43 = (int *)(iVar14 + uVar34 * 4);
            do {
              uVar34 = uVar34 + 1;
              *piVar43 = *(int *)(iVar29 + *piVar43 * 4);
              piVar43 = piVar43 + 1;
            } while (uVar34 < uVar44);
          }
          iVar13 = iVar13 + 1;
          iVar12 = iVar12 + 0xc;
        } while (iVar13 != iVar9);
      }
      if (0x1ffffffe < uVar53) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      uVar44 = uVar53 * 4;
      puVar16 = operator_new__(uVar44);
      uVar30 = *(undefined4 *)(param_1 + 0x10);
      if (uVar53 != 0) {
        uVar34 = uVar53;
        puVar52 = puVar16;
        if (uVar53 - 1 < 8) {
          puVar35 = puVar16;
        }
        else {
          do {
            puVar35 = puVar52 + 8;
            uVar44 = uVar34 - 9;
            uVar34 = uVar34 - 8;
            HintPreloadData(puVar52 + 0x28);
            *puVar52 = uVar30;
            puVar52[1] = uVar30;
            puVar52[2] = uVar30;
            puVar52[3] = uVar30;
            puVar52[4] = uVar30;
            puVar52[5] = uVar30;
            puVar52[6] = uVar30;
            puVar52[7] = uVar30;
            puVar52 = puVar35;
          } while (7 < uVar44);
          uVar44 = uVar34 * 4;
        }
        puVar52 = puVar35;
        do {
          puVar36 = puVar52 + 1;
          *puVar52 = uVar30;
          puVar52 = puVar36;
        } while ((undefined4 *)(uVar44 + (int)puVar35) != puVar36);
      }
      local_24c = 0xbff00000;
      FUN_001a864c(&local_180,puVar16,puVar16 + uVar53,&local_250);
      uVar44 = FUN_001c3694(local_844);
      if (0x1ffffffe < uVar44) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      puVar17 = operator_new__(uVar44 << 2);
      FUN_001c3634(&local_338,local_844);
      uVar44 = local_338._4_4_ - (int)(ulonglong *)local_338;
      if (uVar44 >> 3 != 0) {
        uVar34 = 0;
        iVar9 = (int)(ulonglong *)local_338;
        do {
          piVar43 = (int *)(iVar9 + uVar34 * 8);
          if (local_568 == (_Rb_tree_node_base *)0x0) {
LAB_001ba2b6:
            std::__ostream_insert<char,std::char_traits<char>>
                      ((ostream *)&std::cout,"element not in set",0x12);
            FUN_001a4c54();
            uVar44 = local_338._4_4_ - (int)(ulonglong *)local_338;
            iVar9 = (int)(ulonglong *)local_338;
          }
          else {
            iVar12 = piVar43[1];
            p_Var20 = local_568;
            p_Var21 = (_Rb_tree_node_base *)&local_56c;
            do {
              while( true ) {
                p_Var37 = p_Var20;
                if ((iVar12 <= *(int *)(p_Var37 + 0x14)) &&
                   ((*(int *)(p_Var37 + 0x14) != iVar12 || (*piVar43 <= *(int *)(p_Var37 + 0x10)))))
                break;
                p_Var20 = *(_Rb_tree_node_base **)(p_Var37 + 0xc);
                if (*(_Rb_tree_node_base **)(p_Var37 + 0xc) == (_Rb_tree_node_base *)0x0)
                goto LAB_001ba2a6;
              }
              p_Var20 = *(_Rb_tree_node_base **)(p_Var37 + 8);
              p_Var21 = p_Var37;
            } while (*(_Rb_tree_node_base **)(p_Var37 + 8) != (_Rb_tree_node_base *)0x0);
LAB_001ba2a6:
            if ((p_Var21 == (_Rb_tree_node_base *)&local_56c) || (iVar12 < *(int *)(p_Var21 + 0x14))
               ) goto LAB_001ba2b6;
            if (*(int *)(p_Var21 + 0x14) == iVar12) {
              if (*piVar43 < *(int *)(p_Var21 + 0x10)) goto LAB_001ba2b6;
              if (p_Var21 != local_564) goto LAB_001ba3f8;
LAB_001ba424:
              uVar15 = 0;
            }
            else {
              if (p_Var21 == local_564) goto LAB_001ba424;
LAB_001ba3f8:
              uVar15 = 0;
              p_Var20 = local_564;
              do {
                p_Var20 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var20);
                uVar15 = uVar15 + 1;
              } while (p_Var21 != p_Var20);
            }
            puVar17[uVar34] = uVar15;
          }
          uVar34 = uVar34 + 1;
        } while (uVar34 < (uint)((int)uVar44 >> 3));
      }
      FUN_001a5e20(&local_300,puVar33 + (uVar53 - 1) * 3);
      FUN_001abdf4(param_1,&local_300,puVar17);
      iVar9 = FUN_001c3694(local_844);
      puVar49 = puVar17 + iVar9;
      if (puVar17 != puVar49) {
        FUN_001ac0b4(puVar17,puVar49,(0x1f - LZCOUNT(iVar9 * 4 >> 2)) * 2);
        if (iVar9 * 4 < 0x44) {
          FUN_001a5044(puVar17,puVar49);
        }
        else {
          puVar18 = puVar17 + 0x10;
          FUN_001a5044(puVar17,puVar18);
          if (puVar49 != puVar18) {
            puVar38 = puVar17 + 0xf;
            puVar25 = puVar17 + 0x11;
            uVar44 = *puVar18;
            puVar50 = puVar17 + 0x10;
            uVar53 = *puVar38;
            if (uVar53 <= uVar44) goto LAB_001ba36c;
            do {
              puVar18 = puVar25;
              while( true ) {
                puVar18 = puVar18 + -1;
                *puVar18 = uVar53;
                uVar53 = puVar38[-1];
                if (uVar53 <= uVar44) break;
                puVar38 = puVar38 + -1;
              }
              *puVar38 = uVar44;
              puVar18 = puVar25;
              puVar38 = puVar50;
              while( true ) {
                if (puVar49 == puVar18) goto LAB_001bc024;
                puVar25 = puVar18 + 1;
                uVar44 = *puVar18;
                puVar50 = puVar38 + 1;
                uVar53 = *puVar38;
                if (uVar44 < uVar53) break;
LAB_001ba36c:
                *puVar18 = uVar44;
                puVar18 = puVar25;
                puVar38 = puVar50;
              }
            } while( true );
          }
        }
      }
LAB_001bc024:
      if ((local_36c - local_370 >> 2) * -0x55555555 != 0) {
        iVar9 = 0;
        local_838 = 0;
        do {
          FUN_001a59e0(&local_2c8,local_370 + iVar9);
          uVar53 = *(uint *)(param_1 + 0xc);
          local_250 = (double ****)0x0;
          local_24c = 0;
          local_248[0] = (double ****)0x0;
          if (uVar53 == 0) {
            local_248[0] = (double ****)0x0;
          }
          else {
            if (0x1fffffff < uVar53) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            local_250 = operator_new(uVar53 * 8);
            local_248[0] = local_250 + uVar53 * 2;
            memset(local_250,0,uVar53 * 8);
          }
          FUN_001b9280(param_1,&local_250,local_844,&local_2c8);
          iVar12 = *(int *)(param_1 + 0xc);
          if (iVar12 < 1) {
            dVar66 = 0.0;
          }
          else {
            if (iVar12 < 5) {
              dVar66 = 0.0;
              iVar13 = 0;
            }
            else {
              dVar66 = 0.0;
              iVar14 = *(int *)(param_1 + 0x198) + 0x88;
              iVar13 = 0;
              ppppdVar28 = local_250;
              do {
                pdVar23 = (double *)(iVar14 + -0x88);
                iVar13 = iVar13 + 4;
                pdVar1 = (double *)(iVar14 + -0x80);
                pdVar2 = (double *)(iVar14 + -0x78);
                pdVar3 = (double *)(iVar14 + -0x70);
                HintPreloadData(iVar14);
                iVar14 = iVar14 + 0x20;
                dVar66 = dVar66 + *pdVar23 * *(double *)ppppdVar28 +
                         *(double *)(ppppdVar28 + 2) * *pdVar1 +
                         *(double *)(ppppdVar28 + 4) * *pdVar2 +
                         *(double *)(ppppdVar28 + 6) * *pdVar3;
                ppppdVar28 = ppppdVar28 + 8;
              } while ((iVar12 - 5U & 0xfffffffc) + 4 != iVar13);
            }
            pdVar23 = (double *)(*(int *)(param_1 + 0x198) + iVar13 * 8);
            ppppdVar28 = local_250 + iVar13 * 2;
            do {
              dVar64 = *pdVar23;
              pdVar23 = pdVar23 + 1;
              iVar13 = iVar13 + 1;
              dVar61 = *(double *)ppppdVar28;
              ppppdVar28 = ppppdVar28 + 2;
              dVar66 = dVar66 + dVar61 * dVar64;
            } while (iVar13 < iVar12);
          }
          piVar43 = *(int **)((int)local_300 + iVar9);
          if (local_170._4_4_ == 0) {
            iVar12 = 0;
          }
          else {
            if (local_170._4_4_ < 9) {
              iVar12 = 0;
              uVar53 = 0;
            }
            else {
              iVar12 = 0;
              uVar53 = (local_170._4_4_ - 9 & 0xfffffff8) + 8;
              uVar44 = 0;
              piVar19 = (int *)local_170;
              piVar47 = piVar43;
              do {
                piVar43 = piVar47 + 8;
                uVar44 = uVar44 + 8;
                HintPreloadData(piVar47 + 0x14);
                iVar12 = iVar12 + piVar47[7] * piVar19[7] +
                                  piVar47[6] * piVar19[6] +
                                  piVar47[5] * piVar19[5] +
                                  piVar47[4] * piVar19[4] +
                                  piVar47[3] * piVar19[3] +
                                  piVar47[2] * piVar19[2] +
                                  *piVar19 * *piVar47 + piVar47[1] * piVar19[1];
                piVar19 = piVar19 + 8;
                piVar47 = piVar43;
              } while (uVar53 != uVar44);
            }
            piVar43 = piVar43 + -1;
            piVar47 = (int *)local_170 + uVar53;
            do {
              uVar53 = uVar53 + 1;
              piVar43 = piVar43 + 1;
              iVar12 = *piVar43 * *piVar47 + iVar12;
              piVar47 = piVar47 + 1;
            } while (uVar53 < local_170._4_4_);
            iVar12 = iVar12 * 8;
          }
          *(double *)(iVar12 + (int)(ulonglong *)local_180) = dVar66;
          if (local_250 != (double ****)0x0) {
            operator_delete(local_250);
          }
          if ((undefined8 *)local_2c8 != (void *)0x0) {
            operator_delete((undefined8 *)local_2c8);
          }
          iVar9 = iVar9 + 0xc;
          local_838 = local_838 + 1;
        } while (local_838 < (uint)((local_36c - local_370 >> 2) * -0x55555555));
      }
      local_24c = local_24c & 0xffffff00;
      if (local_280 == local_27c) {
        FUN_001a9440(&local_284,&local_180);
      }
      else {
        iVar9 = 0;
        if (local_280 != 0) {
          FUN_001a93ec(local_280,&local_180);
          iVar9 = local_280;
        }
        local_280 = iVar9 + 0x28;
      }
      iVar9 = FUN_001c3694(local_844);
      FUN_001a89bc(&local_28c,&local_250,puVar17,puVar17 + iVar9);
      FUN_00148934(&local_300);
      if ((ulonglong *)local_338 != (void *)0x0) {
        operator_delete((ulonglong *)local_338);
      }
      local_844 = local_844 + 0x24;
      operator_delete((ulonglong *)local_180);
      operator_delete((void *)local_178);
      FUN_00148934(&local_370);
    } while (local_764 != local_844);
  }
  std::__ostream_insert<char,std::char_traits<char>>
            ((ostream *)&std::cout,"calculated all features for the cliques. Time: ",0x2f);
  FUN_001a5610(&local_520);
  dVar56 = dVar56 * 1e-06;
  poVar11 = std::ostream::_M_insert<double>(dVar56);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,"s",1);
  std::endl<char,std::char_traits<char>>(poVar11);
  local_4f8[0] = in_stack_00000018;
  local_4e8 = 0;
  uStack_4e4 = 0;
  local_4f0 = 0x9abcaf48;
  uStack_4ec = 0x3e7ad7f2;
  local_4d0 = 1;
  local_4c8 = 0xffffffff;
  local_4e0 = 0;
  local_4dc = (void *)0x0;
  local_4d8 = 0;
  local_4d4 = 0;
  FUN_001b6f20(&local_250,&local_28c,local_4f8);
  local_510 = 0;
  gettimeofday(&local_50c,(__timezone_ptr_t)0x0);
  if (local_218 == 1) {
    pppppdVar41 = (double *****)(local_220 + 1);
    pppppdVar42 = pppppdVar41;
    if (pppppdVar41 == (double *****)0x0) {
      pppppdVar42 = &local_250;
    }
    if (pppppdVar41 == (double *****)0x0) {
      pppppdVar42[0xc] = (double ****)0x0;
    }
LAB_001bc784:
    FUN_001b0d58(&local_250,auStack_7a4);
  }
  else if (local_218 == 0) {
    if (local_230 == '\0') {
LAB_001bc75e:
      FUN_001aefa8(&local_250,auStack_7a4);
    }
    else {
      FUN_001b0800(&local_250,auStack_7a4);
    }
  }
  else {
    iVar9 = FUN_001a9c80(local_24c);
    if (iVar9 != 0) {
      local_218 = 1;
      if (local_220 == -1) {
        local_220 = 0;
      }
      goto LAB_001bc784;
    }
    local_218 = 0;
    if (local_230 == '\0') goto LAB_001bc75e;
    FUN_001b0800(&local_250,auStack_7a4);
  }
  std::__ostream_insert<char,std::char_traits<char>>
            ((ostream *)&std::cout,"Done Inference. Time: ",0x16);
  FUN_001a5610(&local_520);
  dVar56 = dVar56 * 0.001;
  poVar11 = std::ostream::_M_insert<double>(dVar56);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,"ms",2);
  std::endl<char,std::char_traits<char>>(poVar11);
  FUN_001a541c(local_750,local_55c);
  FUN_001b8d20(&local_250,local_750);
  if (in_stack_0000000c != '\0') {
    FUN_000ad5cc(&local_180,local_4c0);
    if (local_564 != (_Rb_tree_node_base *)&local_56c) {
      iVar9 = 0;
      p_Var20 = local_564;
      while( true ) {
        local_2fc = *(int *)(p_Var20 + 0x14);
        local_300 = *(int ****)(p_Var20 + 0x10);
        local_2c0 = 0;
        local_2c8 = VectorUnsignedToFloat
                              (*(undefined4 *)
                                (*in_stack_00000008 + *(int *)((int)local_750[0] + iVar9 * 4) * 4),
                               (byte)(in_fpscr >> 0x16) & 3);
        local_2b8 = 0;
        local_2b0 = 0;
        FUN_002c5194(&local_180,&local_300,3,&local_2c8);
        p_Var20 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var20);
        if (p_Var20 == (_Rb_tree_node_base *)&local_56c) break;
        iVar9 = 0;
        p_Var21 = local_564;
        while (p_Var21 != p_Var20) {
          p_Var21 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var21);
          iVar9 = iVar9 + 1;
        }
      }
    }
    FUN_00050150(&local_180);
  }
  std::__ostream_insert<char,std::char_traits<char>>
            ((ostream *)&std::cout,"complete Potential: ",0x14);
  local_6d8 = (void *)0x0;
  local_6d4 = 0;
  local_6d0 = 0;
  iVar9 = FUN_001b65d8(&local_250,&local_6d8);
  if (iVar9 == 1) {
    FUN_001a59e0(local_6cc,&local_6d8);
    FUN_001a6720(local_24c,local_6cc);
    dVar66 = dVar56;
    if (local_6cc[0] != (void *)0x0) {
      operator_delete(local_6cc[0]);
    }
  }
  else {
    dVar66 = -INFINITY;
  }
  if (local_6d8 != (void *)0x0) {
    operator_delete(local_6d8);
  }
  poVar11 = std::ostream::_M_insert<double>(dVar66);
  std::endl<char,std::char_traits<char>>(poVar11);
  local_370 = 0x42ff0000;
  local_3a8 = 0x42ff0000;
  local_380 = &local_3a0;
  local_348 = &local_368;
  local_37c = &local_378;
  local_344 = &local_340;
  local_374 = 0;
  local_378 = 0;
  local_33c = 0;
  local_340 = 0;
  local_39c = 0;
  local_3a0 = 0;
  local_3a4 = 0;
  local_388 = 0;
  local_38c = 0;
  local_390 = 0;
  local_398 = 0;
  local_394 = 0;
  local_384 = 0;
  local_364 = 0;
  local_368 = 0;
  local_36c = 0;
  local_350 = 0;
  local_354 = 0;
  local_358 = 0;
  local_360 = 0;
  local_35c = 0;
  local_34c = 0;
  FUN_0028297c(&local_540,local_4c0);
  FUN_002829f4(&local_338,&local_370);
  local_14c = 0;
  local_150 = 0;
  local_178 = 0;
  local_180 = 0x42ff0000;
  local_160 = 0;
  local_168 = 0;
  local_170 = 0;
  local_15c = 0;
  local_158 = &local_178;
  local_154 = &local_150;
  FUN_0028297c(&local_300,&local_180);
  local_558 = 0xffffffff;
  local_554 = 0xffffffff;
  memset(&local_2c8,0,0x20);
  local_2c8 = 0x7fefffffffffffff;
  local_2c0 = 0x7fefffffffffffff;
  local_2b8 = 0x7fefffffffffffff;
  local_2b0 = 0x7fefffffffffffff;
  FUN_0036aff4(&local_540,&local_338,&local_300,&local_558);
  FUN_00050150(&local_180);
  FUN_000ad5cc(&local_338,&local_370);
  FUN_0012aa90(&local_3a8,&local_338);
  FUN_00050150(&local_338);
  local_744 = (int *)0x0;
  local_740 = (int *)0x0;
  local_73c = 0;
  local_738 = (void *)0x0;
  local_734 = (void *)0x0;
  local_730 = 0;
  FUN_002829f4(&local_300,&local_3a8);
  local_2c0 = 0;
  local_2b8 = local_2b8 & 0xffffffff00000000;
  local_170 = local_170 & 0xffffffff00000000;
  local_338 = 0;
  local_178 = ZEXT48(&local_738);
  local_2c8 = 0x4651c8;
  local_180 = 0x8003001c004651c8;
  FUN_0035aa14(&local_300,&local_2c8,&local_180,2);
  local_510 = 0;
  gettimeofday(&local_50c,(__timezone_ptr_t)0x0);
  FUN_000ad5cc(&local_2c8,&local_370);
  FUN_0012aa90(&local_3a8,&local_2c8);
  FUN_00050150(&local_2c8);
  if (local_564 != (_Rb_tree_node_base *)&local_56c) {
    local_80c = 0;
    p_Var20 = local_564;
LAB_001baa30:
    local_2fc = *(int *)(p_Var20 + 0x14);
    local_300 = *(int ****)(p_Var20 + 0x10);
    piVar43 = (int *)*local_744;
    iVar13 = (int)local_740 - (int)local_744;
    iVar12 = piVar43[1];
    iVar9 = *piVar43;
    iVar14 = piVar43[2];
    dVar61 = (double)VectorSignedToFloat(local_2fc - piVar43[3],(byte)(in_fpscr >> 0x16) & 3);
    dVar64 = (double)VectorSignedToFloat(local_2fc - iVar12,(byte)(in_fpscr >> 0x16) & 3);
    dVar66 = (double)VectorSignedToFloat((int)local_300 - iVar9,(byte)(in_fpscr >> 0x16) & 3);
    dVar65 = (double)VectorSignedToFloat((int)local_300 - iVar14,(byte)(in_fpscr >> 0x16) & 3);
    dVar66 = dVar64 * dVar64 + dVar66 * dVar66;
    dVar61 = dVar61 * dVar61 + dVar65 * dVar65;
    if ((iVar13 >> 2) * -0x55555555 < 1) {
      local_870 = iVar14;
    }
    else {
      local_7fc = local_744 + 7;
      do {
        iVar54 = local_7fc[-7];
        HintPreloadData(local_7fc);
        iVar29 = local_7fc[-6] - iVar54 >> 3;
        if (0 < iVar29) {
          if (iVar29 < 5) {
            local_870 = 0;
          }
          else {
            iVar55 = iVar54 + 100;
            local_870 = 0;
            do {
              local_870 = local_870 + 4;
              dVar58 = (double)VectorSignedToFloat(*(int *)(iVar55 + -0x60) - local_2fc,
                                                   (byte)(in_fpscr >> 0x16) & 3);
              dVar62 = (double)VectorSignedToFloat(*(int *)(iVar55 + -0x58) - local_2fc,
                                                   (byte)(in_fpscr >> 0x16) & 3);
              dVar56 = (double)VectorSignedToFloat(*(int *)(iVar55 + -100) - (int)local_300,
                                                   (byte)(in_fpscr >> 0x16) & 3);
              dVar65 = (double)VectorSignedToFloat(*(int *)(iVar55 + -0x54) - (int)local_300,
                                                   (byte)(in_fpscr >> 0x16) & 3);
              dVar64 = (double)VectorSignedToFloat(*(int *)(iVar55 + -0x5c) - (int)local_300,
                                                   (byte)(in_fpscr >> 0x16) & 3);
              dVar59 = dVar58 * dVar58 + dVar56 * dVar56;
              dVar58 = (double)VectorSignedToFloat(*(int *)(iVar55 + -0x48) - local_2fc,
                                                   (byte)(in_fpscr >> 0x16) & 3);
              dVar56 = (double)VectorSignedToFloat(*(int *)(iVar55 + -0x50) - local_2fc,
                                                   (byte)(in_fpscr >> 0x16) & 3);
              dVar62 = dVar62 * dVar62 + dVar64 * dVar64;
              dVar64 = (double)VectorSignedToFloat(*(int *)(iVar55 + -0x4c) - (int)local_300,
                                                   (byte)(in_fpscr >> 0x16) & 3);
              dVar65 = dVar65 * dVar65 + dVar56 * dVar56;
              uVar53 = in_fpscr & 0xfffffff | (uint)(dVar59 < dVar66) << 0x1f |
                       (uint)(dVar59 == dVar66) << 0x1e | (uint)(dVar66 <= dVar59) << 0x1d;
              dVar64 = dVar58 * dVar58 + dVar64 * dVar64;
              iVar26 = *(int *)(iVar55 + -0x60);
              iVar39 = *(int *)(iVar55 + -100);
              if (-1 < (int)uVar53) {
                iVar26 = iVar12;
                iVar39 = iVar9;
              }
              if ((int)uVar53 < 0) {
                dVar66 = dVar59;
              }
              if (dVar62 < dVar66) {
                iVar26 = *(int *)(iVar55 + -0x58);
                iVar39 = *(int *)(iVar55 + -0x5c);
                dVar66 = dVar62;
              }
              if (dVar65 < dVar66) {
                iVar39 = *(int *)(iVar55 + -0x54);
                dVar58 = dVar65;
              }
              else {
                dVar58 = dVar66;
              }
              in_fpscr = in_fpscr & 0xfffffff | (uint)(dVar64 < dVar58) << 0x1f |
                         (uint)(dVar64 == dVar58) << 0x1e | (uint)(dVar58 <= dVar64) << 0x1d;
              iVar31 = *(int *)(iVar55 + -0x50);
              if (dVar66 <= dVar65) {
                iVar31 = iVar26;
              }
              if (-1 < (int)in_fpscr) {
                iVar12 = iVar31;
              }
              dVar66 = dVar58;
              if ((int)in_fpscr < 0) {
                dVar66 = dVar64;
                iVar9 = *(int *)(iVar55 + -0x4c);
              }
              if (-1 < (int)in_fpscr) {
                iVar9 = iVar39;
              }
              if ((int)in_fpscr < 0) {
                iVar12 = *(int *)(iVar55 + -0x48);
              }
              HintPreloadData(iVar55);
              iVar55 = iVar55 + 0x20;
            } while ((iVar29 - 5U & 0xfffffffc) + 4 != local_870);
          }
          iVar39 = iVar54 + local_870 * 8;
          iVar55 = iVar12;
          do {
            iVar26 = *(int *)(iVar54 + local_870 * 8);
            local_870 = local_870 + 1;
            iVar12 = *(int *)(iVar39 + 4);
            iVar39 = iVar39 + 8;
            dVar65 = (double)VectorSignedToFloat(iVar26 - (int)local_300,
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar64 = (double)VectorSignedToFloat(iVar12 - local_2fc,(byte)(in_fpscr >> 0x16) & 3);
            dVar64 = dVar65 * dVar65 + dVar64 * dVar64;
            uVar53 = in_fpscr & 0xfffffff | (uint)(dVar66 < dVar64) << 0x1f |
                     (uint)(dVar66 == dVar64) << 0x1e;
            in_fpscr = uVar53 | (uint)(NAN(dVar66) || NAN(dVar64)) << 0x1c;
            bVar7 = (byte)(uVar53 >> 0x18);
            if ((bool)(bVar7 >> 6 & 1) || bVar7 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
              iVar12 = iVar55;
            }
            else {
              iVar9 = iVar26;
              dVar66 = dVar64;
            }
            iVar55 = iVar12;
          } while ((int)local_870 < iVar29);
        }
        local_7fc = local_7fc + 3;
      } while ((int *)((int)local_744 + iVar13 + 0x1c) != local_7fc);
      piVar43 = local_744 + 0xd;
      local_870 = iVar14;
      do {
        iVar14 = piVar43[-0xd];
        HintPreloadData(piVar43);
        if (7 < piVar43[-0xc] - iVar14) {
          iVar29 = iVar14 + 0x34;
          do {
            iVar54 = *(int *)(iVar29 + -0x34);
            HintPreloadData(iVar29);
            dVar65 = (double)VectorSignedToFloat(*(int *)(iVar29 + -0x30) - local_2fc,
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar64 = (double)VectorSignedToFloat(iVar54 - (int)local_300,
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar64 = dVar65 * dVar65 + dVar64 * dVar64;
            uVar53 = in_fpscr & 0xfffffff;
            uVar44 = uVar53 | (uint)(dVar64 < dVar66) << 0x1f | (uint)(dVar64 == dVar66) << 0x1e;
            in_fpscr = uVar44 | (uint)(NAN(dVar64) || NAN(dVar66)) << 0x1c;
            bVar7 = (byte)(uVar44 >> 0x18);
            if ((!(bool)(bVar7 >> 6 & 1) && bVar7 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
               (in_fpscr = uVar53 | (uint)(dVar64 < dVar61) << 0x1f |
                           (uint)(dVar64 == dVar61) << 0x1e | (uint)(dVar61 <= dVar64) << 0x1d,
               (int)in_fpscr < 0)) {
              dVar58 = (double)VectorSignedToFloat(iVar12 - *(int *)(iVar29 + -0x30),
                                                   (byte)(in_fpscr >> 0x16) & 3);
              dVar65 = (double)VectorSignedToFloat(iVar9 - iVar54,(byte)(in_fpscr >> 0x16) & 3);
              uVar44 = (uint)*(byte *)((int)local_300 + *local_424 * local_2fc + local_440);
              dVar58 = dVar58 * dVar58 + dVar65 * dVar65;
              dVar65 = (double)VectorUnsignedToFloat(uVar44,(byte)(in_fpscr >> 0x16) & 3);
              dVar59 = (double)VectorSignedToFloat(uVar44,(byte)(in_fpscr >> 0x16) & 3);
              dVar65 = dVar65 * dVar59;
              uVar53 = uVar53 | (uint)(dVar58 < dVar65) << 0x1f | (uint)(dVar58 == dVar65) << 0x1e;
              in_fpscr = uVar53 | (uint)(NAN(dVar58) || NAN(dVar65)) << 0x1c;
              bVar7 = (byte)(uVar53 >> 0x18);
              if (!(bool)(bVar7 >> 6 & 1) && bVar7 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                local_870 = iVar54;
                dVar61 = dVar64;
              }
            }
            iVar29 = iVar29 + 8;
          } while (iVar14 + (piVar43[-0xc] - iVar14) + 0x34 != iVar29);
        }
        piVar43 = piVar43 + 3;
      } while (piVar43 != (int *)((int)local_744 + iVar13 + 0x34));
    }
    local_2c8._0_4_ = (undefined8 *)iVar9;
    if (*(int *)((int)local_750[0] + local_80c * 4) == 2) {
      local_180 = 0;
      local_178 = 0;
      local_170 = 0;
      local_168 = 0;
      FUN_002c4fd8(&local_3a8,&local_300,&local_2c8,&local_180);
      local_300 = *(int ****)(p_Var20 + 0x10);
      local_2fc = *(int *)(p_Var20 + 0x14);
      local_180 = 0;
      local_2c8 = CONCAT44(local_2c8._4_4_,local_870);
      local_178 = 0;
      local_170 = 0;
      local_168 = 0;
      FUN_002c4fd8(&local_3a8,&local_300,&local_2c8,&local_180);
      if (in_stack_00000020 == 0) goto LAB_001bae42;
      puVar16 = *(undefined4 **)(in_stack_00000020 + 4);
      if (puVar16 == *(undefined4 **)(in_stack_00000020 + 8)) {
        FUN_0012e7c0(in_stack_00000020,p_Var20 + 0x10);
        goto LAB_001bae42;
      }
      if (puVar16 != (undefined4 *)0x0) {
        uVar30 = *(undefined4 *)(p_Var20 + 0x14);
        *puVar16 = *(undefined4 *)(p_Var20 + 0x10);
        puVar16[1] = uVar30;
      }
      *(undefined4 **)(in_stack_00000020 + 4) = puVar16 + 2;
      p_Var20 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var20);
    }
    else {
      local_180 = VectorUnsignedToFloat
                            (*(undefined4 *)
                              (*in_stack_00000008 + *(int *)((int)local_750[0] + local_80c * 4) * 4)
                             ,(byte)(in_fpscr >> 0x16) & 3);
      local_178 = 0;
      local_170 = 0;
      local_168 = 0;
      FUN_002c4fd8(&local_3a8,&local_300,&local_2c8,&local_180);
      local_300 = *(int ****)(p_Var20 + 0x10);
      local_2fc = *(int *)(p_Var20 + 0x14);
      local_2c8 = CONCAT44(local_2c8._4_4_,local_870);
      local_180 = VectorUnsignedToFloat
                            (*(undefined4 *)
                              (*in_stack_00000008 + *(int *)((int)local_750[0] + local_80c * 4) * 4)
                             ,(byte)(in_fpscr >> 0x16) & 3);
      local_178 = 0;
      local_170 = 0;
      local_168 = 0;
      FUN_002c4fd8(&local_3a8,&local_300,&local_2c8,&local_180);
LAB_001bae42:
      p_Var20 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var20);
    }
    if (p_Var20 != (_Rb_tree_node_base *)&local_56c) {
      if (local_564 == p_Var20) {
        local_80c = 0;
      }
      else {
        local_80c = 0;
        p_Var21 = local_564;
        do {
          p_Var21 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var21);
          local_80c = local_80c + 1;
        } while (p_Var21 != p_Var20);
      }
      goto LAB_001baa30;
    }
  }
  std::__ostream_insert<char,std::char_traits<char>>
            ((ostream *)&std::cout,"drawn all segments. Time: ",0x1a);
  FUN_001a5610(&local_520);
  dVar56 = dVar56 * 0.001;
  poVar11 = std::ostream::_M_insert<double>(dVar56);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,"ms",2);
  std::endl<char,std::char_traits<char>>(poVar11);
  FUN_002829f4(&local_180,&local_3a8);
  FUN_0027e9d8(0,(int)((ulonglong)dVar56 >> 0x20),0,&local_3a8,&local_180,4);
  FUN_001bc8d0(&local_3a8);
  iVar9 = 0;
  local_72c = (int *)0x0;
  local_728 = (int *)0x0;
  local_724 = (int *)0x0;
  if (0 < local_3a0) {
    iVar12 = local_3a0;
    iVar13 = local_39c;
    do {
      if (0 < iVar13) {
        iVar12 = 0;
        do {
          while (*(int *)(local_398 + iVar12 * 4 + *local_37c * iVar9) != 0xff00) {
            iVar12 = iVar12 + 1;
            if (iVar13 <= iVar12) goto LAB_001bafe4;
          }
          local_180 = CONCAT44(local_180._4_4_,iVar12);
          if (local_728 == local_724) {
            FUN_0012e7c0(&local_72c,&local_180);
          }
          else {
            if (local_728 != (int *)0x0) {
              *local_728 = iVar12;
              local_728[1] = iVar9;
            }
            local_728 = local_728 + 2;
          }
          iVar12 = iVar12 + 1;
          iVar13 = local_39c;
        } while (iVar12 < local_39c);
LAB_001bafe4:
        iVar12 = local_3a0;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar12);
  }
  iVar9 = 0;
  local_544 = 0;
  local_554 = 0;
  local_550 = 0;
  local_510 = 0;
  local_54c = (_Rb_tree_node_base *)&local_554;
  local_548 = (_Rb_tree_node_base *)&local_554;
  gettimeofday(&local_50c,(__timezone_ptr_t)0x0);
  piVar43 = local_744;
  piVar47 = local_744;
  piVar19 = local_740;
  do {
    while( true ) {
      piVar5 = local_740;
      piVar4 = local_744;
      if (piVar43 == local_740) break;
      local_744 = piVar47;
      local_740 = piVar19;
      if ((void *)*piVar43 != (void *)0x0) {
        operator_delete((void *)*piVar43);
      }
      piVar43 = piVar43 + 3;
      piVar47 = local_744;
      piVar19 = local_740;
      local_740 = piVar5;
      local_744 = piVar4;
    }
    iVar12 = *(int *)(*in_stack_00000008 + iVar9);
    local_14c = 0;
    local_740 = local_744;
    local_150 = 0;
    local_180._4_4_ = (int)((ulonglong)local_180 >> 0x20);
    local_180 = CONCAT44(local_180._4_4_,0x42ff0000);
    local_178 = local_178 & 0xffffffff00000000;
    local_160 = 0;
    local_168 = local_168 & 0xffffffff00000000;
    local_170 = local_170 & 0xffffffff00000000;
    local_15c = 0;
    local_744 = piVar47;
    local_734 = local_738;
    local_158 = &local_178;
    local_154 = &local_150;
    FUN_001a46e0(&local_180,local_3a0,local_39c,local_4c0[0] & 0xfff);
    if (0 < local_3a0) {
      iVar13 = 0;
      do {
        if (0 < local_39c) {
          iVar14 = 0;
          do {
            while ((iVar12 * 0x100 == *(int *)(local_398 + iVar14 * 4 + *local_37c * iVar13) &&
                   (*(char *)(*local_494 * iVar13 + local_4b0 + iVar14) != '\0'))) {
              *(undefined1 *)(*local_154 * iVar13 + (int)(int *)local_170 + iVar14) = 0xff;
              iVar14 = iVar14 + 1;
              if (local_39c <= iVar14) goto LAB_001bb166;
            }
            iVar29 = (int)(int *)local_170 + iVar14;
            iVar14 = iVar14 + 1;
            *(undefined1 *)(iVar29 + *local_154 * iVar13) = 0;
          } while (iVar14 < local_39c);
        }
LAB_001bb166:
        iVar13 = iVar13 + 1;
      } while (iVar13 < local_3a0);
    }
    FUN_002829f4(&local_338,&local_180);
    local_2fc = -0x7ffbfff4;
    local_2f4 = 0;
    local_2f0 = 0;
    local_2c0 = CONCAT44(local_2c0._4_4_,&local_738);
    local_2b8 = local_2b8 & 0xffffffff00000000;
    local_540 = 0;
    local_300 = (int ***)&DAT_004651c8;
    local_2c8 = CONCAT44(local_2c8._4_4_,&DAT_004651c8);
    local_2f8 = &local_744;
    FUN_0035aa14(&local_338,&local_300,&local_2c8,2);
    iVar12 = (int)local_740 - (int)local_744;
    uVar53 = (iVar12 >> 2) * -0x55555555;
    if (uVar53 != 0) {
      uVar44 = 0;
      piVar43 = local_744;
      do {
        if (1 < uVar53 && *(int *)((int)local_738 + uVar44 * 0x10 + 0xc) == -1) {
          FUN_001a6ac8(auStack_770,&local_558,piVar43 + uVar44 * 3);
          iVar12 = (int)local_740 - (int)local_744;
          piVar43 = local_744;
        }
        uVar44 = uVar44 + 1;
        uVar53 = (iVar12 >> 2) * -0x55555555;
      } while (uVar44 < uVar53);
    }
    iVar9 = iVar9 + 4;
    FUN_00050150(&local_180);
    piVar43 = local_744;
    piVar47 = local_744;
    piVar19 = local_740;
  } while (iVar9 != 8);
  std::__ostream_insert<char,std::char_traits<char>>((ostream *)&std::cout,"found segments: ",0x10);
  poVar11 = std::ostream::_M_insert<unsigned_long>((ulong)&std::cout);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,". Time: ",8);
  FUN_001a5610(&local_520);
  dVar56 = dVar56 * 0.001;
  poVar11 = std::ostream::_M_insert<double>(dVar56);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,"ms",2);
  std::endl<char,std::char_traits<char>>(poVar11);
  local_510 = 0;
  gettimeofday(&local_50c,(__timezone_ptr_t)0x0);
  FUN_002829f4(&local_180,param_3);
  FUN_0027e9d8(0,(int)((ulonglong)dVar56 >> 0x20),0,param_2,&local_180,4);
  local_720 = (undefined8 *)0x0;
  local_71c = (undefined8 *)0x0;
  local_718 = (undefined8 *)0x0;
  local_714 = 0;
  local_710 = 0;
  local_70c = 0;
  if (local_54c != (_Rb_tree_node_base *)&local_554) {
    p_Var20 = local_54c;
    do {
      p_Var21 = p_Var20 + 0x10;
      local_170 = local_170 & 0xffffffff00000000;
      local_178 = CONCAT44(local_178._4_4_,p_Var21);
      local_180 = CONCAT44(local_180._4_4_,&PTR_DAT_00465190);
      FUN_0035c1c8(&local_180,0);
      dVar66 = dVar56 * in_d1 * in_d1;
      uVar53 = in_fpscr & 0xfffffff | (uint)(dVar66 < in_d2) << 0x1f;
      uVar44 = uVar53 | (uint)(NAN(dVar66) || NAN(in_d2)) << 0x1c;
      if (((byte)(uVar53 >> 0x1f) == ((byte)(uVar44 >> 0x1c) & 1)) &&
         (uVar44 = in_fpscr & 0xfffffff | (uint)(dVar66 == in_d3) << 0x1e |
                   (uint)(in_d3 <= dVar66) << 0x1d, bVar7 = (byte)(uVar44 >> 0x18),
         !(bool)(bVar7 >> 5 & 1) || (bool)(bVar7 >> 6))) {
        local_80c = 0;
        do {
          iVar9 = rand();
          local_2c0 = local_2c0 & 0xffffffff00000000;
          local_2b8 = local_2b8 & 0xffffffff00000000;
          local_80c = local_80c + 1;
          local_2b0 = local_2b0 & 0xffffffff00000000;
          local_708 = (undefined8 *)0x0;
          local_704 = (undefined8 *)0x0;
          local_700 = 0;
          iVar9 = iVar9 % 0xcc00 + 0x3300;
          uVar53 = (int)local_71c - (int)local_720;
          local_2c8 = VectorSignedToFloat(iVar9,(byte)(uVar44 >> 0x16) & 3);
          puVar22 = (undefined8 *)0x0;
          uVar57 = 0;
          uVar60 = 0;
          uVar63 = 0;
          if ((int)uVar53 >> 5 != 0) {
            if (0x7ffffff < (uint)((int)uVar53 >> 5)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            puVar22 = operator_new(uVar53);
            uVar57 = local_2c0;
            uVar60 = local_2b8;
            uVar63 = local_2b0;
          }
          local_700 = uVar53 + (int)puVar22;
          local_704 = puVar22;
          if (local_720 != local_71c) {
            puVar32 = puVar22;
            puVar40 = local_720;
            do {
              if (puVar32 != (undefined8 *)0x0) {
                *puVar32 = *puVar40;
                puVar32[1] = puVar40[1];
                puVar32[2] = puVar40[2];
                puVar32[3] = puVar40[3];
              }
              puVar40 = puVar40 + 4;
              puVar32 = puVar32 + 4;
            } while (puVar40 != local_71c);
            local_704 = (undefined8 *)
                        ((int)puVar22 + ((int)puVar40 - (int)(local_720 + 4) & 0xffffffe0U) + 0x20);
          }
          local_708 = puVar22;
          local_540 = local_2c8;
          local_538 = uVar57;
          local_530 = uVar60;
          local_528 = uVar63;
          bVar7 = FUN_001a3748(&local_708,&local_540);
          bVar7 = bVar7 ^ 1;
          if (1000 < local_80c) {
            bVar7 = bVar7 | 1;
          }
          if (local_708 != (undefined8 *)0x0) {
            operator_delete(local_708);
          }
        } while (bVar7 == 0);
        FUN_002829f4(&local_300,param_3);
        local_6fc = (void *)0x0;
        local_6f8 = (void *)0x0;
        local_6f4 = 0;
        local_6fc = operator_new(0xc);
        iVar12 = (int)local_6fc + 0xc;
        local_6f8 = local_6fc;
        local_6f4 = iVar12;
        FUN_000bdfb4(local_6fc,p_Var21);
        local_170 = local_170 & 0xffffffff00000000;
        local_178 = CONCAT44(local_178._4_4_,&local_6fc);
        local_180 = CONCAT44(local_180._4_4_,&PTR_DAT_00465190);
        local_6f8 = (void *)iVar12;
        FUN_00282bf4();
        local_338 = 0;
        FUN_0035b1b0(&local_300,&local_180,0xffffffff,&local_2c8);
        FUN_00051af0(&local_6fc);
        if (local_71c == local_718) {
          FUN_001a3868(&local_720,&local_2c8);
        }
        else {
          if (local_71c != (undefined8 *)0x0) {
            *(undefined8 **)local_71c = (undefined8 *)local_2c8;
            *(int *)((int)local_71c + 4) = local_2c8._4_4_;
            *(undefined4 *)(local_71c + 1) = (undefined4)local_2c0;
            *(undefined4 *)((int)local_71c + 0xc) = local_2c0._4_4_;
            *(int *)(local_71c + 2) = (int)local_2b8;
            *(undefined4 *)((int)local_71c + 0x14) = local_2b8._4_4_;
            *(undefined4 *)(local_71c + 3) = (undefined4)local_2b0;
            *(undefined4 *)((int)local_71c + 0x1c) = local_2b0._4_4_;
          }
          local_71c = local_71c + 4;
        }
        FUN_001c3a34(&local_180,iVar9);
        iVar9 = *(int *)(p_Var20 + 0x10);
        if (7 < *(int *)(p_Var20 + 0x14) - iVar9) {
          uVar53 = 0;
          while( true ) {
            local_300 = *(int ****)(iVar9 + uVar53 * 8);
            local_2fc = *(int *)(iVar9 + uVar53 * 8 + 4);
            FUN_001c3f0c(&local_180,&local_300);
            iVar9 = *(int *)(p_Var20 + 0x10);
            uVar53 = uVar53 + 1;
            uVar34 = *(int *)(p_Var20 + 0x14) - iVar9 >> 3;
            if ((int)uVar34 <= (int)uVar53) break;
            if (uVar34 <= uVar53) {
                    /* WARNING: Subroutine does not return */
              std::__throw_out_of_range_fmt
                        ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)"
                         ,uVar53);
            }
          }
        }
        if (local_710 == local_70c) {
          FUN_001adc28(&local_714,&local_180);
        }
        else {
          iVar9 = 0;
          if (local_710 != 0) {
            FUN_001adb60(local_710,&local_180);
            iVar9 = local_710;
          }
          local_710 = iVar9 + 0x48;
        }
        FUN_001a6d04(&local_180);
      }
      in_fpscr = uVar44 & 0xfffffff | (uint)(dVar66 < in_d2) << 0x1f |
                 (uint)(dVar66 == in_d2) << 0x1e | (uint)(in_d2 <= dVar66) << 0x1d;
      if ((int)in_fpscr < 0) {
        FUN_002829f4(&local_300,param_3);
        local_6f0 = (void *)0x0;
        local_6ec = (void *)0x0;
        local_6e8 = 0;
        local_6f0 = operator_new(0xc);
        iVar9 = (int)local_6f0 + 0xc;
        local_6ec = local_6f0;
        local_6e8 = iVar9;
        FUN_000bdfb4(local_6f0,p_Var21);
        local_178 = local_178 & 0xffffffff00000000;
        local_170 = local_170 & 0xffffffff00000000;
        local_168 = local_168 & 0xffffffff00000000;
        local_2b8 = local_2b8 & 0xffffffff00000000;
        local_2c0 = CONCAT44(local_2c0._4_4_,&local_6f0);
        local_180 = 0x40efe00000000000;
        local_2c8 = CONCAT44(local_2c8._4_4_,&PTR_DAT_00465190);
        local_6ec = (void *)iVar9;
        FUN_00282bf4();
        local_338 = 0;
        FUN_0035b1b0(&local_300,&local_2c8,0xffffffff,&local_180);
        FUN_00051af0(&local_6f0);
      }
      p_Var20 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var20);
    } while (p_Var20 != (_Rb_tree_node_base *)&local_554);
  }
  iVar9 = *(int *)(param_3 + 8);
  if (0 < iVar9) {
    iVar13 = 0;
    iVar12 = *(int *)(param_3 + 0xc);
    do {
      if (0 < iVar12) {
        iVar9 = 0;
        iVar14 = 0;
        do {
          iVar29 = local_4b0 + iVar14;
          cVar8 = *(char *)(iVar29 + *local_494 * iVar13);
          if (cVar8 == '\0') {
            if (*(char *)(*local_344 * iVar13 + local_360 + iVar14) == '\0') {
              *(undefined4 *)
               (**(int **)(param_3 + 0x2c) * iVar13 + *(int *)(param_3 + 0x10) + iVar9) = 0;
              cVar8 = *(char *)(iVar29 + *local_494 * iVar13);
              goto LAB_001bb65a;
            }
          }
          else {
LAB_001bb65a:
            if (cVar8 == -1) {
              if (*(char *)(*local_344 * iVar13 + local_360 + iVar14) == '\0') {
                piVar43 = *(int **)(param_3 + 0x2c);
                iVar12 = *(int *)(param_3 + 0x10);
                *(undefined4 *)(*piVar43 * iVar13 + iVar12 + iVar9) = 0xff00;
                if ((*(int *)(*local_37c * iVar13 + local_398 + iVar9) == 0) &&
                   (*(char *)(iVar29 + *local_494 * iVar13) == -1)) goto LAB_001bb69c;
              }
              else if (*(int *)(*local_37c * iVar13 + local_398 + iVar9) == 0) {
                piVar43 = *(int **)(param_3 + 0x2c);
                iVar12 = *(int *)(param_3 + 0x10);
LAB_001bb69c:
                *(undefined4 *)(*piVar43 * iVar13 + iVar12 + iVar9) = 0xff00;
              }
            }
            iVar12 = *(int *)(param_3 + 0xc);
          }
          iVar14 = iVar14 + 1;
          iVar9 = iVar9 + 4;
        } while (iVar14 < iVar12);
        iVar9 = *(int *)(param_3 + 8);
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < iVar9);
  }
  if (local_72c != local_728) {
    iVar9 = *(int *)(param_3 + 0x10);
    piVar47 = *(int **)(param_3 + 0x2c);
    piVar43 = local_72c;
    do {
      piVar19 = piVar43 + 2;
      *(undefined4 *)(iVar9 + *piVar43 * 4 + piVar43[1] * *piVar47) = 0xff00;
      piVar43 = piVar19;
    } while (piVar19 != local_728);
  }
  FUN_001bc8d0(param_3);
  std::__ostream_insert<char,std::char_traits<char>>
            ((ostream *)&std::cout,"filled map with unique colors. Time: ",0x25);
  FUN_001a5610(&local_520);
  poVar11 = std::ostream::_M_insert<double>(dVar56 * 0.001);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,"ms",2);
  std::endl<char,std::char_traits<char>>(poVar11);
  local_510 = 0;
  gettimeofday(&local_50c,(__timezone_ptr_t)0x0);
  FUN_001c2a18(param_1,param_3,&local_714,0);
  std::__ostream_insert<char,std::char_traits<char>>
            ((ostream *)&std::cout,"merged rooms together. Time: ",0x1d);
  FUN_001a5610(&local_520);
  poVar11 = std::ostream::_M_insert<double>(dVar56 * 0.001 * 0.001);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,"ms",2);
  std::endl<char,std::char_traits<char>>(poVar11);
  local_300 = (int ***)0x42ff0000;
  local_2d8 = &local_2f8;
  local_2d4 = &local_2d0;
  local_2cc = 0;
  local_2d0 = 0;
  local_2f4 = 0;
  local_2f8 = (int **)0x0;
  local_2fc = 0;
  local_2e0 = 0;
  local_2e4 = 0;
  local_2e8 = 0;
  local_2f0 = 0;
  local_2ec = 0;
  local_2dc = 0;
  FUN_001a46e0(&local_300,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc),
               local_4c0[0] & 0xfff);
  iVar9 = *(int *)(param_3 + 8);
  piVar43 = (int *)0x0;
  local_6e4 = (int *)0x0;
  local_6e0 = (int *)0x0;
  local_6dc = (int *)0x0;
  if (0 < iVar9) {
    iVar12 = *(int *)(param_3 + 0xc);
    local_7fc = (int *)0x0;
    do {
      if (0 < iVar12) {
        local_7e8 = 0;
        do {
          while( true ) {
            iVar13 = **(int **)(param_3 + 0x2c) * (int)local_7fc + local_7e8 * 4;
            iVar9 = *(int *)(*(int *)(param_3 + 0x10) + iVar13);
            if (iVar9 == 0) break;
            iVar14 = (int)local_6e0 - (int)piVar43;
            piVar47 = piVar43;
            if (iVar14 >> 4 < 1) {
LAB_001bba02:
              iVar14 = iVar14 >> 2;
              if (iVar14 == 2) {
LAB_001bc82a:
                if (iVar9 != *piVar47) {
                  piVar47 = piVar47 + 1;
LAB_001bc834:
                  if (iVar9 != *piVar47) goto LAB_001bba14;
                }
                goto joined_r0x001bbfb6;
              }
              if (iVar14 == 3) {
                if (iVar9 == *piVar47) goto joined_r0x001bbfb6;
                piVar47 = piVar47 + 1;
                goto LAB_001bc82a;
              }
              if (iVar14 == 1) goto LAB_001bc834;
            }
            else {
              if (iVar9 != *piVar43) {
                if (iVar9 == piVar43[1]) {
                  piVar47 = piVar43 + 1;
                }
                else if (iVar9 == piVar43[2]) {
                  piVar47 = piVar43 + 2;
                }
                else {
                  if (iVar9 != piVar43[3]) {
                    piVar19 = piVar43;
                    while (piVar47 = piVar19 + 4, piVar47 != piVar43 + (iVar14 >> 4) * 4) {
                      if (iVar9 == piVar19[4]) goto joined_r0x001bbfb6;
                      if (iVar9 == piVar19[5]) {
                        piVar47 = piVar19 + 5;
                        goto joined_r0x001bbfb6;
                      }
                      if (iVar9 == piVar19[6]) {
                        piVar47 = piVar19 + 6;
                        goto joined_r0x001bbfb6;
                      }
                      if (iVar9 == piVar19[7]) {
                        piVar47 = piVar19 + 7;
                        goto joined_r0x001bbfb6;
                      }
                      piVar19 = piVar47;
                    }
                    iVar14 = (int)local_6e0 - (int)(piVar43 + (iVar14 >> 4) * 4);
                    goto LAB_001bba02;
                  }
                  piVar47 = piVar43 + 3;
                }
              }
joined_r0x001bbfb6:
              if (local_6e0 != piVar47) break;
            }
LAB_001bba14:
            if (local_6dc == local_6e0) {
              FUN_0004f1b8(&local_6e4,iVar13 + *(int *)(param_3 + 0x10));
            }
            else {
              if (local_6e0 != (int *)0x0) {
                *local_6e0 = iVar9;
              }
              local_6e0 = local_6e0 + 1;
            }
            local_338 = CONCAT44(**(undefined4 **)(param_3 + 0x28),
                                 (*(undefined4 **)(param_3 + 0x28))[1]);
            FUN_002a365c(&local_180,&local_338,local_4c0[0] & 0xfff);
            local_2c8 = CONCAT44(local_2c8._4_4_,0x42ff0000);
            local_2a0 = &local_2c0;
            local_29c = &local_298;
            local_294 = 0;
            local_298 = 0;
            local_2c0 = local_2c0 & 0xffffffff00000000;
            local_2a8 = 0;
            local_2b0 = local_2b0 & 0xffffffff00000000;
            local_2b8 = local_2b8 & 0xffffffff00000000;
            local_2a4 = 0;
            (**(code **)(*(int *)(ulonglong *)local_180 + 0xc))
                      ((ulonglong *)local_180,&local_180,&local_2c8,0xffffffff);
            FUN_00050150(auStack_108);
            FUN_00050150(auStack_140);
            FUN_00050150(&local_178);
            iVar9 = *(int *)(param_3 + 8);
            if (0 < iVar9) {
              iVar13 = *(int *)(param_3 + 0xc);
              iVar12 = 0;
              do {
                if (0 < iVar13) {
                  iVar9 = 0;
                  do {
                    while( true ) {
                      if (*(int *)(*(int *)(param_3 + 0x10) + iVar9 * 4 +
                                  iVar12 * **(int **)(param_3 + 0x2c)) ==
                          *(int *)((int)local_7fc * **(int **)(param_3 + 0x2c) +
                                   *(int *)(param_3 + 0x10) + local_7e8 * 4)) break;
                      iVar13 = (int)local_2b8 + iVar9;
                      iVar9 = iVar9 + 1;
                      *(undefined1 *)(iVar13 + *local_29c * iVar12) = 0;
                      iVar13 = *(int *)(param_3 + 0xc);
                      if (iVar13 <= iVar9) goto LAB_001bbaf4;
                    }
                    *(undefined1 *)(*local_29c * iVar12 + (int)local_2b8 + iVar9) = 0xff;
                    iVar9 = iVar9 + 1;
                    iVar13 = *(int *)(param_3 + 0xc);
                  } while (iVar9 < iVar13);
LAB_001bbaf4:
                  iVar9 = *(int *)(param_3 + 8);
                }
                iVar12 = iVar12 + 1;
              } while (iVar12 < iVar9);
            }
            local_600 = (undefined4 *)0x0;
            local_5fc = 0;
            local_5f8[0] = 0;
            local_14c = 0;
            local_150 = 0;
            local_5e8 = (undefined4 *)0x0;
            local_5e4 = 0;
            local_5e0[0] = 0;
            local_180 = CONCAT44(local_180._4_4_,0x42ff0000);
            local_178 = local_178 & 0xffffffff00000000;
            local_160 = 0;
            local_168 = local_168 & 0xffffffff00000000;
            local_170 = local_170 & 0xffffffff00000000;
            local_15c = 0;
            local_158 = &local_178;
            local_154 = &local_150;
            FUN_001a46e0(&local_180);
            FUN_002829f4(&local_5a0,&local_2c8);
            local_538 = ZEXT48(&local_600);
            local_530 = local_530 & 0xffffffff00000000;
            local_330 = ZEXT48(&local_5e8);
            local_328 = local_328 & 0xffffffff00000000;
            local_5b8 = (undefined1 *)0x0;
            local_5b4 = 0;
            local_540 = 0x8004000c004651c8;
            local_338 = 0x8003001c004651c8;
            FUN_0035aa14(&local_5a0,&local_540,&local_338,0);
            if (0xb < local_5fc - (int)local_600) {
              iVar9 = 0;
              local_7ec = 0;
              do {
                local_5d0 = (int *******)0x0;
                local_5c8[0] = (int *******)0x0;
                local_5cc = (int *******)0x0;
                FUN_0012e7c0(&local_5d0,*(undefined4 *)((int)local_600 + iVar9));
                iVar13 = (int)local_600 + iVar9;
                iVar12 = *(int *)((int)local_600 + iVar9);
                iVar14 = *(int *)(iVar13 + 4) - iVar12;
                if (4 < (uint)(iVar14 >> 3)) {
                  if (iVar14 >> 3 < 2) {
                    iVar29 = 0;
                  }
                  else {
                    iVar54 = 1;
                    iVar29 = 0;
                    do {
                      while( true ) {
                        iVar55 = iVar54;
                        iVar54 = iVar12 + iVar55 * 8;
                        ppppppiVar51 = *(int *******)(iVar12 + iVar55 * 8);
                        uVar44 = (int)ppppppiVar51 - *(int *)(iVar12 + iVar29 * 8);
                        uVar53 = (int)uVar44 >> 0x1f;
                        if ((2 < (int)((uVar44 ^ uVar53) - uVar53)) ||
                           (uVar44 = *(int *)(iVar54 + 4) - *(int *)(iVar12 + iVar29 * 8 + 4),
                           uVar53 = (int)uVar44 >> 0x1f, 2 < (int)((uVar44 ^ uVar53) - uVar53)))
                        break;
LAB_001bbc38:
                        iVar54 = iVar55 + 1;
                        if (iVar14 >> 3 <= iVar55 + 1) goto LAB_001bbc9e;
                      }
                      iVar29 = iVar55;
                      if (local_5cc != local_5c8[0]) {
                        if (local_5cc != (int *******)0x0) {
                          ppppppiVar27 = *(int *******)(iVar54 + 4);
                          *local_5cc = ppppppiVar51;
                          local_5cc[1] = ppppppiVar27;
                        }
                        local_5cc = local_5cc + 2;
                        iVar14 = *(int *)(iVar13 + 4) - iVar12;
                        goto LAB_001bbc38;
                      }
                      FUN_0012e7c0(&local_5d0);
                      iVar13 = (int)local_600 + iVar9;
                      iVar12 = *(int *)((int)local_600 + iVar9);
                      iVar14 = *(int *)(iVar13 + 4) - iVar12;
                      iVar54 = iVar55 + 1;
                    } while (iVar55 + 1 < iVar14 >> 3);
                  }
LAB_001bbc9e:
                  FUN_0006b020(iVar13,&local_5d0);
                  if (0x107 < (uint)((int)local_5cc - (int)local_5d0)) {
                    iVar12 = 3;
                    do {
                      piVar43 = *(int **)((int)local_600 + iVar9);
                      if (local_5d0 == local_5c8[0]) {
                        local_5cc = local_5d0;
                        FUN_0012e7c0(&local_5d0);
                        piVar43 = *(int **)((int)local_600 + iVar9);
                      }
                      else {
                        if (local_5d0 != (int *******)0x0) {
                          ppppppiVar51 = (int ******)piVar43[1];
                          *local_5d0 = (int ******)*piVar43;
                          local_5d0[1] = ppppppiVar51;
                        }
                        local_5cc = local_5d0 + 2;
                      }
                      local_874 = (int)local_600 + iVar9;
                      iVar54 = *(int *)(local_874 + 4) - (int)piVar43;
                      iVar13 = iVar29;
                      iVar14 = 1;
                      if (1 < iVar54 >> 3) {
                        do {
                          iVar29 = iVar14;
                          iVar14 = iVar29 + 1;
                          uVar53 = piVar43[iVar14 * 2] - piVar43[iVar13 * 2] >> 0x1f;
                          if ((iVar12 < (int)((piVar43[iVar14 * 2] - piVar43[iVar13 * 2] ^ uVar53) -
                                             uVar53)) ||
                             (uVar53 = piVar43[iVar14 * 2 + 1] - piVar43[iVar13 * 2 + 1] >> 0x1f,
                             iVar12 < (int)((piVar43[iVar14 * 2 + 1] - piVar43[iVar13 * 2 + 1] ^
                                            uVar53) - uVar53))) {
                            piVar47 = piVar43 + iVar14 * 2 + -2;
                            if (local_5cc != local_5c8[0]) {
                              if (local_5cc != (int *******)0x0) {
                                ppppppiVar51 = (int ******)piVar47[1];
                                *local_5cc = (int ******)*piVar47;
                                local_5cc[1] = ppppppiVar51;
                              }
                              local_5cc = local_5cc + 2;
                              iVar54 = *(int *)(local_874 + 4) - (int)piVar43;
                              iVar13 = iVar29;
                              goto LAB_001bbd4c;
                            }
                            FUN_0012e7c0(&local_5d0,piVar47);
                            local_874 = (int)local_600 + iVar9;
                            piVar43 = *(int **)((int)local_600 + iVar9);
                            iVar54 = *(int *)(local_874 + 4) - (int)piVar43;
                          }
                          else {
LAB_001bbd4c:
                            iVar29 = iVar13;
                          }
                          iVar13 = iVar29;
                        } while (iVar14 < iVar54 >> 3);
                      }
                      FUN_0006b020(local_874,&local_5d0);
                      iVar12 = iVar12 + 1;
                    } while (0x107 < (uint)((int)local_5cc - (int)local_5d0));
                  }
                }
                iVar12 = *(int *)(in_stack_0000001c + 4);
                if (iVar12 == *(int *)(in_stack_0000001c + 8)) {
                  FUN_000542d8(in_stack_0000001c,&local_5d0);
                }
                else {
                  iVar13 = 0;
                  if (iVar12 != 0) {
                    FUN_000bdfb4(iVar12,&local_5d0);
                    iVar13 = *(int *)(in_stack_0000001c + 4);
                  }
                  *(int *)(in_stack_0000001c + 4) = iVar13 + 0xc;
                }
                FUN_0006b020((int)local_600 + iVar9,&local_5d0);
                FUN_002829f4(&local_5b8,&local_180);
                local_5a0 = (undefined4 ***)&PTR_DAT_00465190;
                local_59c = 0x8004000c;
                local_594 = 0;
                local_590 = 0;
                local_540 = 0x8003001c00465190;
                local_330 = 0;
                local_328 = 0;
                local_538 = ZEXT48(&local_5e8);
                local_320 = 0;
                local_338 = 0x406fe00000000000;
                local_530 = local_530 & 0xffffffff00000000;
                local_618 = (undefined1 *)0x0;
                local_614 = 0;
                local_598 = &local_600;
                FUN_0035b1b0(&local_5b8,&local_5a0,local_7ec,&local_338);
                if (local_5d0 != (int *******)0x0) {
                  operator_delete(local_5d0);
                }
                iVar9 = iVar9 + 0xc;
                local_7ec = local_7ec + 1;
              } while (local_7ec < (local_5fc - (int)local_600 >> 2) * -0x55555555);
            }
            FUN_00050150(&local_180);
            if (local_5e8 != (undefined4 *)0x0) {
              operator_delete(local_5e8);
            }
            FUN_00051af0(&local_600);
            FUN_00050150(&local_2c8);
            iVar12 = *(int *)(param_3 + 0xc);
            local_7e8 = local_7e8 + 1;
            piVar43 = local_6e4;
            if (iVar12 <= local_7e8) goto LAB_001bbe84;
          }
          local_7e8 = local_7e8 + 1;
        } while (local_7e8 < iVar12);
LAB_001bbe84:
        iVar9 = *(int *)(param_3 + 8);
      }
      local_7fc = (int *)((int)local_7fc + 1);
    } while ((int)local_7fc < iVar9);
    if (piVar43 != (int *)0x0) {
      operator_delete(piVar43);
    }
  }
  FUN_00050150(&local_300);
  FUN_001a6cac(&local_714);
  if (local_720 != (undefined8 *)0x0) {
    operator_delete(local_720);
  }
  FUN_001a6970(&local_558,local_550);
  if (local_72c != (int *)0x0) {
    operator_delete(local_72c);
  }
  if (local_738 != (void *)0x0) {
    operator_delete(local_738);
  }
  FUN_00051af0(&local_744);
  FUN_00050150(&local_370);
  FUN_00050150(&local_3a8);
  if (local_750[0] != (void *)0x0) {
    operator_delete(local_750[0]);
  }
  FUN_001a50b8(&local_250);
  if (local_4dc != (void *)0x0) {
    operator_delete(local_4dc);
  }
  if (local_75c[0] != (uint *)0x0) {
    operator_delete(local_75c[0]);
  }
  do {
    puVar52 = (undefined4 *)puVar48[-3];
    puVar16 = (undefined4 *)puVar48[-2];
    if (puVar52 != puVar16) {
      do {
        if ((void *)*puVar52 != (void *)0x0) {
          operator_delete((void *)*puVar52);
        }
        puVar52 = puVar52 + 3;
      } while (puVar16 != puVar52);
      puVar16 = (undefined4 *)puVar48[-3];
    }
    if (puVar16 != (undefined4 *)0x0) {
      operator_delete(puVar16);
    }
    puVar48 = puVar48 + 3;
  } while (puVar48 != puVar33 + 0x12);
  operator_delete(puVar33);
  FUN_001a58c0(&local_28c);
  FUN_001a5dac(&local_768);
  FUN_00050150(auStack_3e0);
  FUN_00050150(auStack_418);
  FUN_00050150(&local_450);
  FUN_00180544(auStack_570,local_568);
  FUN_00180544(auStack_588,local_580);
  FUN_00050150(auStack_488);
  FUN_00050150(local_4c0);
joined_r0x001bbf80:
  if (local_6c0[0] != auStack_6b8) {
    operator_delete(local_6c0[0]);
  }
  return;
}

