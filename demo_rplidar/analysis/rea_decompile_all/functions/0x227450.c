// rea decompile_all
// name: FUN_00227450
// address: 0x227450
// body: available
// range: 0x227450-0x22780d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x227604 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x002274d4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void * FUN_00227450(void *param_1,void *param_2,int *param_3)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  _Rb_tree_node_base *__dest;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  _Rb_tree_node_base *p_Var9;
  int iVar10;
  uint uVar11;
  _Rb_tree_node_base *__src;
  char cVar12;
  uint local_34;
  int local_30;
  _Rb_tree_node_base *local_2c;
  
  memcpy(param_1,param_2,0xd8);
  FUN_00209644((int)param_1 + 0xd8,(int)param_2 + 0x58);
  FUN_00244734((int)param_1 + 0x120,(int)param_1 + 0x88);
  *(undefined4 *)((int)param_1 + 400) = *(undefined4 *)((int)param_1 + 0x10);
  *(undefined4 *)((int)param_1 + 0x194) = *(undefined4 *)((int)param_1 + 0x14);
  *(undefined4 *)((int)param_1 + 0x198) = *(undefined4 *)((int)param_1 + 0x18);
  *(undefined4 *)((int)param_1 + 0x19c) = *(undefined4 *)((int)param_1 + 0x1c);
  *(undefined4 *)((int)param_1 + 0x1a0) = *(undefined4 *)((int)param_1 + 0x20);
  *(undefined4 *)((int)param_1 + 0x1a4) = *(undefined4 *)((int)param_1 + 0x24);
  *(undefined4 *)((int)param_1 + 0x1a8) = *(undefined4 *)((int)param_1 + 0x28);
  *(undefined4 *)((int)param_1 + 0x1ac) = *(undefined4 *)((int)param_1 + 0x2c);
  *(undefined4 *)((int)param_1 + 0x1b0) = *(undefined4 *)((int)param_1 + 400);
  *(undefined4 *)((int)param_1 + 0x1b4) = *(undefined4 *)((int)param_1 + 0x194);
  *(undefined4 *)((int)param_1 + 0x1b8) = *(undefined4 *)((int)param_1 + 0x198);
  *(undefined4 *)((int)param_1 + 0x1bc) = *(undefined4 *)((int)param_1 + 0x19c);
  *(undefined4 *)((int)param_1 + 0x1c0) = *(undefined4 *)((int)param_1 + 0x1a0);
  *(undefined4 *)((int)param_1 + 0x1c4) = *(undefined4 *)((int)param_1 + 0x1a4);
  *(undefined4 *)((int)param_1 + 0x1c8) = *(undefined4 *)((int)param_1 + 0x1a8);
  *(undefined4 *)((int)param_1 + 0x1cc) = *(undefined4 *)((int)param_1 + 0x1ac);
  FUN_00239af4((int)param_1 + 0x1d0,(int)param_1 + 400);
  FUN_00236f98((int)param_1 + 0x1f8,(int)param_1 + 0x30);
  FUN_0023cc74((int)*(undefined8 *)((int)param_1 + 0x40),
               (int)((ulonglong)*(undefined8 *)((int)param_1 + 0x40) >> 0x20),
               (int)*(undefined8 *)((int)param_1 + 0x48),
               (int)((ulonglong)*(undefined8 *)((int)param_1 + 0x48) >> 0x20),
               (int)*(undefined8 *)((int)param_1 + 0x50),(int)param_1 + 0x3a8);
  iVar4 = param_3[1];
  iVar6 = 0;
  iVar5 = *param_3;
  p_Var1 = (_Rb_tree_node_base *)((int)param_1 + 0x404);
  *(undefined4 *)((int)param_1 + 0x3c8) = 0;
  *(undefined4 *)((int)param_1 + 0x3cc) = 0;
  *(undefined4 *)((int)param_1 + 0x3dc) = 0;
  *(undefined4 *)((int)param_1 + 0x3e0) = 0;
  *(undefined4 *)((int)param_1 + 0x3e4) = 0;
  *(undefined4 *)((int)param_1 + 1000) = 0;
  *(undefined4 *)((int)param_1 + 0x3ec) = 0;
  *(undefined4 *)((int)param_1 + 0x3f0) = 0;
  *(undefined4 *)((int)param_1 + 0x3f8) = 0;
  *(undefined4 *)((int)param_1 + 0x3fc) = 0;
  *(undefined4 *)((int)param_1 + 0x404) = 0;
  *(undefined4 *)((int)param_1 + 0x408) = 0;
  *(undefined4 *)((int)param_1 + 0x414) = 0;
  *(_Rb_tree_node_base **)((int)param_1 + 0x40c) = p_Var1;
  *(_Rb_tree_node_base **)((int)param_1 + 0x410) = p_Var1;
  if (iVar5 != iVar4) {
    iVar10 = iVar5 + 0x30;
    do {
      if (iVar6 == 0) {
LAB_0022757c:
        FUN_00227398(&local_30,(int)param_1 + 0x400,iVar5);
        iVar2 = local_30;
        p_Var9 = local_2c;
        if (local_2c != (_Rb_tree_node_base *)0x0) goto LAB_00227592;
      }
      else {
        p_Var9 = *(_Rb_tree_node_base **)((int)param_1 + 0x410);
        uVar11 = *(uint *)(iVar5 + 4);
        HintPreloadData(iVar5 + 0x34);
        uVar8 = *(uint *)(p_Var9 + 0x14);
        uVar7 = uVar8;
        if (uVar11 <= uVar8) {
          uVar7 = uVar11;
        }
        if (uVar7 == 0) {
LAB_002277fc:
          iVar2 = uVar8 - uVar11;
        }
        else {
          HintPreloadData(iVar10);
          iVar2 = memcmp(*(void **)(p_Var9 + 0x10),*(void **)(iVar10 + -0x30),uVar7);
          if (iVar2 == 0) goto LAB_002277fc;
        }
        if (-1 < iVar2) goto LAB_0022757c;
        iVar2 = 0;
LAB_00227592:
        cVar12 = iVar2 != 0 || p_Var1 == p_Var9;
        if (iVar2 == 0 && p_Var1 != p_Var9) {
          uVar11 = *(uint *)(iVar5 + 4);
          uVar8 = *(uint *)(p_Var9 + 0x14);
          uVar7 = uVar11;
          if (uVar8 <= uVar11) {
            uVar7 = uVar8;
          }
          if ((uVar7 == 0) ||
             (iVar6 = memcmp(*(void **)(iVar10 + -0x30),*(void **)(p_Var9 + 0x10),uVar7), iVar6 == 0
             )) {
            iVar6 = uVar11 - uVar8;
          }
          cVar12 = -(char)(iVar6 >> 0x1f);
        }
        p_Var3 = operator_new(0x28);
        __dest = p_Var3 + 0x18;
        uVar7 = *(uint *)(iVar5 + 4);
        *(_Rb_tree_node_base **)(p_Var3 + 0x10) = __dest;
        __src = *(_Rb_tree_node_base **)(iVar10 + -0x30);
        if (__src != (_Rb_tree_node_base *)-uVar7 && __src == (_Rb_tree_node_base *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_logic_error("basic_string::_M_construct null not valid");
        }
        local_34 = uVar7;
        if (uVar7 < 0x10) {
          if (uVar7 == 1) {
            p_Var3[0x18] = *__src;
          }
          else if (uVar7 != 0) goto LAB_002277e2;
        }
        else {
          __dest = (_Rb_tree_node_base *)
                   std::__cxx11::string::_M_create((uint *)(p_Var3 + 0x10),(uint)&local_34);
          *(_Rb_tree_node_base **)(p_Var3 + 0x10) = __dest;
          *(uint *)(p_Var3 + 0x18) = local_34;
LAB_002277e2:
          memcpy(__dest,__src,uVar7);
          __dest = *(_Rb_tree_node_base **)(p_Var3 + 0x10);
        }
        *(uint *)(p_Var3 + 0x14) = local_34;
        __dest[local_34] = (_Rb_tree_node_base)0x0;
        std::_Rb_tree_insert_and_rebalance((bool)cVar12,p_Var3,p_Var9,p_Var1);
        iVar6 = *(int *)((int)param_1 + 0x414) + 1;
        *(int *)((int)param_1 + 0x414) = iVar6;
      }
      iVar5 = iVar5 + 0x18;
      iVar10 = iVar10 + 0x18;
    } while (iVar4 != iVar5);
  }
  *(int *)((int)param_1 + 0x424) = (int)param_1 + 0x41c;
  *(int *)((int)param_1 + 0x428) = (int)param_1 + 0x41c;
  *(undefined4 *)((int)param_1 + 0x41c) = 0;
  *(undefined4 *)((int)param_1 + 0x420) = 0;
  *(undefined4 *)((int)param_1 + 0x42c) = 0;
  *(undefined4 *)((int)param_1 + 0x430) = 0;
  *(undefined4 *)((int)param_1 + 0x434) = 0x80000000;
  *(undefined4 *)((int)param_1 + 0x438) = 0;
  *(undefined4 *)((int)param_1 + 0x43c) = 0x80000000;
  *(undefined4 *)((int)param_1 + 0x440) = 0;
  *(undefined4 *)((int)param_1 + 0x444) = 0;
  *(undefined4 *)((int)param_1 + 0x448) = 0;
  *(undefined4 *)((int)param_1 + 0x44c) = 0;
  *(undefined4 *)((int)param_1 + 0x450) = 0;
  *(undefined4 *)((int)param_1 + 0x454) = 0;
  *(undefined4 *)((int)param_1 + 0x460) = 0;
  *(undefined4 *)((int)param_1 + 0x464) = 0;
  *(undefined4 *)((int)param_1 + 0x468) = 0;
  *(undefined4 *)((int)param_1 + 0x46c) = 0;
  *(undefined4 *)((int)param_1 + 0x470) = 0;
  *(undefined4 *)((int)param_1 + 0x474) = 0;
  *(undefined4 *)((int)param_1 + 0x478) = 0;
  *(undefined4 *)((int)param_1 + 0x47c) = 0x3ff00000;
  *(undefined1 *)((int)param_1 + 0x480) = 0;
  *(undefined4 *)((int)param_1 + 0x484) = 0;
  *(undefined4 *)((int)param_1 + 0x488) = 0;
  *(undefined4 *)((int)param_1 + 0x48c) = 0;
  *(undefined4 *)((int)param_1 + 0x490) = 0;
  *(undefined4 *)((int)param_1 + 0x494) = 0;
  *(undefined4 *)((int)param_1 + 0x498) = 0;
  *(undefined4 *)((int)param_1 + 0x4a0) = 0;
  *(undefined4 *)((int)param_1 + 0x4a4) = 0;
  *(undefined4 *)((int)param_1 + 0x4a8) = 0;
  *(undefined4 *)((int)param_1 + 0x4ac) = 0;
  *(undefined4 *)((int)param_1 + 0x4b0) = 0;
  *(undefined4 *)((int)param_1 + 0x4b4) = 0;
  *(undefined4 *)((int)param_1 + 0x4c0) = 0;
  *(undefined4 *)((int)param_1 + 0x4c4) = 0;
  *(undefined4 *)((int)param_1 + 0x4c8) = 0;
  *(undefined4 *)((int)param_1 + 0x4cc) = 0;
  *(undefined4 *)((int)param_1 + 0x4d0) = 0;
  *(undefined4 *)((int)param_1 + 0x4d4) = 0;
  *(undefined4 *)((int)param_1 + 0x4d8) = 0;
  *(undefined4 *)((int)param_1 + 0x4dc) = 0x3ff00000;
  *(undefined1 *)((int)param_1 + 0x4e0) = 0;
  *(undefined4 *)((int)param_1 + 0x4f0) = 0;
  *(undefined4 *)((int)param_1 + 0x4f4) = 0;
  *(undefined4 *)((int)param_1 + 0x4f8) = 0;
  *(undefined4 *)((int)param_1 + 0x4fc) = 0;
  *(undefined4 *)((int)param_1 + 0x500) = 0;
  *(undefined4 *)((int)param_1 + 0x504) = 0;
  *(undefined4 *)((int)param_1 + 0x510) = 0;
  *(undefined4 *)((int)param_1 + 0x514) = 0;
  *(undefined4 *)((int)param_1 + 0x518) = 0;
  *(undefined4 *)((int)param_1 + 0x51c) = 0;
  *(undefined4 *)((int)param_1 + 0x520) = 0;
  *(undefined4 *)((int)param_1 + 0x524) = 0;
  *(undefined4 *)((int)param_1 + 0x528) = 0;
  *(undefined4 *)((int)param_1 + 0x52c) = 0x3ff00000;
  *(undefined1 *)((int)param_1 + 0x530) = 0;
  *(undefined4 *)((int)param_1 + 0x534) = 0;
  *(undefined4 *)((int)param_1 + 0x538) = 0;
  *(undefined4 *)((int)param_1 + 0x53c) = 0;
  *(undefined4 *)((int)param_1 + 0x540) = 0;
  *(undefined4 *)((int)param_1 + 0x544) = 0;
  *(undefined4 *)((int)param_1 + 0x548) = 0;
  *(undefined4 *)((int)param_1 + 0x54c) = 0xbf800000;
  *(undefined4 *)((int)param_1 + 0x550) = 0;
  *(undefined4 *)((int)param_1 + 0x558) = 0;
  *(undefined4 *)((int)param_1 + 0x55c) = 0;
  *(undefined1 *)((int)param_1 + 0x560) = 0;
  *(undefined4 *)((int)param_1 + 0x570) = 0;
  *(undefined4 *)((int)param_1 + 0x574) = 0;
  *(undefined4 *)((int)param_1 + 0x578) = 0;
  *(undefined4 *)((int)param_1 + 0x57c) = 0;
  *(undefined4 *)((int)param_1 + 0x580) = 0;
  *(undefined4 *)((int)param_1 + 0x584) = 0;
  *(undefined4 *)((int)param_1 + 0x588) = 0;
  *(undefined4 *)((int)param_1 + 0x58c) = 0;
  *(undefined4 *)((int)param_1 + 0x590) = 0;
  *(undefined4 *)((int)param_1 + 0x594) = 0;
  *(undefined4 *)((int)param_1 + 0x5a0) = 0;
  *(undefined4 *)((int)param_1 + 0x5a8) = 0;
  *(undefined4 *)((int)param_1 + 0x5ac) = 0;
  *(undefined4 *)((int)param_1 + 0x5b0) = 0;
  *(undefined4 *)((int)param_1 + 0x5b4) = 0;
  *(undefined4 *)((int)param_1 + 0x5b8) = 0;
  return param_1;
}

