// rea decompile_all
// name: FUN_00216144
// address: 0x216144
// body: available
// range: 0x216144-0x216685 inclusive
// range: 0x216694-0x216751 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x216322 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00216144(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  condition_variable *this;
  undefined4 *puVar7;
  _Rb_tree_node_base *p_Var8;
  undefined4 *****__n;
  _Rb_tree_node_base *p_Var9;
  uint uVar10;
  _Rb_tree_node_base *p_Var11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  _Rb_tree_node_base *p_Var15;
  void *pvVar16;
  undefined4 *puVar17;
  _Rb_tree_node_base *unaff_r9;
  uint uVar18;
  undefined4 *puVar19;
  bool bVar20;
  bool bVar21;
  _Rb_tree_node_base *local_68;
  _Rb_tree_node_base *local_50;
  _Rb_tree_node_base *local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *****local_38;
  uint local_34;
  code *local_30;
  uint local_2c;
  
  local_68 = *(_Rb_tree_node_base **)(param_1 + 0x28);
  p_Var6 = (_Rb_tree_node_base *)(param_1 + 0x24);
  if (local_68 == (_Rb_tree_node_base *)0x0) {
LAB_002162e8:
    p_Var9 = p_Var6;
LAB_002162ea:
    p_Var11 = operator_new(0xc0);
    p_Var15 = (_Rb_tree_node_base *)param_2[1];
    local_68 = p_Var11 + 0x1c;
    __n = (undefined4 *****)param_2[2];
    *(_Rb_tree_node_base **)(p_Var11 + 0x14) = local_68;
    unaff_r9 = p_Var11 + 0x10;
    *(int *)(p_Var11 + 0x10) = *param_2;
    if (p_Var15 != (_Rb_tree_node_base *)-(int)__n && p_Var15 == (_Rb_tree_node_base *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_38 = __n;
    if (__n < (undefined4 *****)0x10) {
      if (__n == (undefined4 *****)0x1) goto LAB_0021664c;
      p_Var5 = local_68;
      if (__n != (undefined4 *****)0x0) {
        goto LAB_0021654a;
      }
    }
    else {
      p_Var5 = (_Rb_tree_node_base *)
               std::__cxx11::string::_M_create((uint *)(p_Var11 + 0x14),(uint)&local_38);
      *(_Rb_tree_node_base **)(p_Var11 + 0x14) = p_Var5;
      *(undefined4 ******)(p_Var11 + 0x1c) = local_38;
LAB_0021654a:
      memcpy(p_Var5,p_Var15,(size_t)__n);
      p_Var5 = *(_Rb_tree_node_base **)(p_Var11 + 0x14);
      __n = local_38;
    }
  }
  else {
    p_Var11 = (_Rb_tree_node_base *)*param_2;
    p_Var9 = local_68;
    p_Var15 = p_Var6;
    do {
      while( true ) {
        p_Var5 = p_Var9;
        if (*(int *)(p_Var5 + 0x10) < (int)p_Var11) break;
        if (*(int *)(p_Var5 + 0x10) <= (int)p_Var11) {
          unaff_r9 = *(_Rb_tree_node_base **)(p_Var5 + 0x18);
          p_Var8 = (_Rb_tree_node_base *)param_2[2];
          p_Var9 = unaff_r9;
          if (p_Var8 <= unaff_r9) {
            p_Var9 = p_Var8;
          }
          if ((p_Var9 == (_Rb_tree_node_base *)0x0) ||
             (iVar1 = memcmp(*(void **)(p_Var5 + 0x14),(void *)param_2[1],(size_t)p_Var9),
             iVar1 == 0)) {
            iVar1 = (int)unaff_r9 - (int)p_Var8;
          }
          if (iVar1 < 0) break;
        }
        p_Var9 = *(_Rb_tree_node_base **)(p_Var5 + 8);
        p_Var15 = p_Var5;
        if (*(_Rb_tree_node_base **)(p_Var5 + 8) == (_Rb_tree_node_base *)0x0) goto LAB_002161a0;
      }
      p_Var9 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
    } while (*(_Rb_tree_node_base **)(p_Var5 + 0xc) != (_Rb_tree_node_base *)0x0);
LAB_002161a0:
    p_Var9 = (_Rb_tree_node_base *)0x0;
    if ((p_Var6 == p_Var15) || ((int)p_Var11 < *(int *)(p_Var15 + 0x10))) {
LAB_002161f4:
      if (local_68 == (_Rb_tree_node_base *)0x0) goto LAB_002162e8;
      iVar1 = *param_2;
      p_Var9 = p_Var6;
      do {
        while( true ) {
          p_Var11 = local_68;
          if (*(int *)(p_Var11 + 0x10) < iVar1) break;
          if (*(int *)(p_Var11 + 0x10) <= iVar1) {
            uVar18 = *(uint *)(p_Var11 + 0x18);
            uVar10 = param_2[2];
            uVar12 = uVar18;
            if (uVar10 <= uVar18) {
              uVar12 = uVar10;
            }
            if ((uVar12 == 0) ||
               (iVar2 = memcmp(*(void **)(p_Var11 + 0x14),(void *)param_2[1],uVar12), iVar2 == 0)) {
              iVar2 = uVar18 - uVar10;
            }
            if (iVar2 < 0) break;
          }
          local_68 = *(_Rb_tree_node_base **)(p_Var11 + 8);
          p_Var9 = p_Var11;
          if (*(_Rb_tree_node_base **)(p_Var11 + 8) == (_Rb_tree_node_base *)0x0) goto LAB_00216230;
        }
        local_68 = *(_Rb_tree_node_base **)(p_Var11 + 0xc);
      } while (*(_Rb_tree_node_base **)(p_Var11 + 0xc) != (_Rb_tree_node_base *)0x0);
LAB_00216230:
      if (p_Var6 != p_Var9) {
        if (*(int *)(p_Var9 + 0x10) <= iVar1) {
          if (iVar1 <= *(int *)(p_Var9 + 0x10)) {
            uVar18 = param_2[2];
            uVar10 = *(uint *)(p_Var9 + 0x18);
            uVar12 = uVar18;
            if (uVar10 <= uVar18) {
              uVar12 = uVar10;
            }
            if ((uVar12 == 0) ||
               (iVar1 = memcmp((void *)param_2[1],*(void **)(p_Var9 + 0x14),uVar12), iVar1 == 0)) {
              iVar1 = uVar18 - uVar10;
            }
            if (iVar1 < 0) goto LAB_002162ea;
          }
          p_Var11 = p_Var9;
          goto LAB_00216262;
        }
      }
      goto LAB_002162ea;
    }
    if ((int)p_Var11 <= *(int *)(p_Var15 + 0x10)) {
      p_Var11 = (_Rb_tree_node_base *)param_2[2];
      p_Var9 = *(_Rb_tree_node_base **)(p_Var15 + 0x18);
      p_Var5 = p_Var11;
      if (p_Var9 <= p_Var11) {
        p_Var5 = p_Var9;
      }
      if ((p_Var5 == (_Rb_tree_node_base *)0x0) ||
         (iVar1 = memcmp((void *)param_2[1],*(void **)(p_Var15 + 0x14),(size_t)p_Var5), iVar1 == 0))
      {
        iVar1 = (int)p_Var11 - (int)p_Var9;
      }
      if (iVar1 < 0) goto LAB_002161f4;
    }
    __n = &local_38;
    local_38 = (undefined4 *****)0x0;
    local_48 = 1;
    local_50 = (_Rb_tree_node_base *)FUN_000321e4(&local_48,__n,"queues_.count(queue_key) == 0");
    if (local_50 == (_Rb_tree_node_base *)0x0) {
      local_68 = *(_Rb_tree_node_base **)(param_1 + 0x28);
      goto LAB_002161f4;
    }
    FUN_002524ca(__n,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/sensor/internal/ordered_multi_queue.cc"
                 ,0x32,&local_50);
    FUN_0024ffcc(__n);
    FUN_002524ee(__n);
LAB_0021664c:
    p_Var11[0x1c] = *p_Var15;
    p_Var5 = local_68;
  }
  this = (condition_variable *)(p_Var11 + 0x30);
  *(undefined4 ******)(p_Var11 + 0x18) = __n;
  p_Var5[(int)__n] = (_Rb_tree_node_base)0x0;
  memset(this,0,0x90);
  std::condition_variable::condition_variable(this);
  *(undefined4 *)(p_Var11 + 0x60) = 0;
  *(undefined4 *)(p_Var11 + 100) = 0;
  *(undefined4 *)(p_Var11 + 0x68) = 0;
  *(undefined4 *)(p_Var11 + 0x6c) = 0;
  *(undefined4 *)(p_Var11 + 0x70) = 0;
  *(undefined4 *)(p_Var11 + 0x74) = 0;
  *(undefined4 *)(p_Var11 + 0x78) = 0;
  *(undefined4 *)(p_Var11 + 0x7c) = 0;
  *(undefined4 *)(p_Var11 + 0x84) = 0;
  *(undefined4 *)(p_Var11 + 0x88) = 0;
  *(undefined4 *)(p_Var11 + 0x8c) = 0;
  *(undefined4 *)(p_Var11 + 0x90) = 0;
  *(undefined4 *)(p_Var11 + 0x94) = 0;
  *(undefined4 *)(p_Var11 + 0x98) = 0;
  *(undefined4 *)(p_Var11 + 0x9c) = 0;
  *(undefined4 *)(p_Var11 + 0xa0) = 0;
  *(undefined4 *)(p_Var11 + 0x80) = 8;
  pvVar3 = operator_new(0x20);
  *(void **)(p_Var11 + 0x7c) = pvVar3;
  uVar12 = *(int *)(p_Var11 + 0x80) - 1U >> 1;
  pvVar16 = (void *)((int)pvVar3 + uVar12 * 4);
  pvVar4 = operator_new(0x200);
  *(undefined4 *)(p_Var11 + 0xb0) = 0;
  p_Var11[0xb8] = (_Rb_tree_node_base)0x0;
  *(void **)((int)pvVar3 + uVar12 * 4) = pvVar4;
  *(void **)(p_Var11 + 0x88) = pvVar4;
  *(void **)(p_Var11 + 0x98) = pvVar4;
  *(void **)(p_Var11 + 0x84) = pvVar4;
  *(void **)(p_Var11 + 0x94) = pvVar4;
  *(int *)(p_Var11 + 0x8c) = (int)pvVar4 + 0x200;
  *(int *)(p_Var11 + 0x9c) = (int)pvVar4 + 0x200;
  *(void **)(p_Var11 + 0x90) = pvVar16;
  *(void **)(p_Var11 + 0xa0) = pvVar16;
  if (p_Var6 == p_Var9) {
    if (*(int *)(param_1 + 0x34) != 0) {
      p_Var9 = *(_Rb_tree_node_base **)(param_1 + 0x30);
      if (*(int *)(p_Var9 + 0x10) < *(int *)(p_Var11 + 0x10)) {
LAB_0021672c:
        p_Var15 = (_Rb_tree_node_base *)0x0;
        goto LAB_002165a2;
      }
      if (*(int *)(p_Var9 + 0x10) <= *(int *)(p_Var11 + 0x10)) {
        uVar18 = *(uint *)(p_Var9 + 0x18);
        uVar10 = *(uint *)(p_Var11 + 0x18);
        uVar12 = uVar18;
        if (uVar10 <= uVar18) {
          uVar12 = uVar10;
        }
        if ((uVar12 == 0) ||
           (iVar1 = memcmp(*(void **)(p_Var9 + 0x14),*(void **)(p_Var11 + 0x14),uVar12), iVar1 == 0)
           ) {
          iVar1 = uVar18 - uVar10;
        }
        if (iVar1 < 0) goto LAB_0021672c;
      }
    }
    goto LAB_0021660a;
  }
  iVar1 = *(int *)(p_Var11 + 0x10);
  if (iVar1 < *(int *)(p_Var9 + 0x10)) {
LAB_00216562:
    p_Var15 = p_Var9;
    if (*(_Rb_tree_node_base **)(param_1 + 0x2c) != p_Var9) {
      p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var9);
      if (iVar1 <= *(int *)(p_Var5 + 0x10)) {
        if (*(int *)(p_Var5 + 0x10) <= iVar1) {
          uVar18 = *(uint *)(p_Var5 + 0x18);
          uVar10 = *(uint *)(p_Var11 + 0x18);
          uVar12 = uVar18;
          if (uVar10 <= uVar18) {
            uVar12 = uVar10;
          }
          if ((uVar12 == 0) ||
             (iVar1 = memcmp(*(void **)(p_Var5 + 0x14),*(void **)(p_Var11 + 0x14),uVar12),
             iVar1 == 0)) {
            iVar1 = uVar18 - uVar10;
          }
          if (iVar1 < 0) goto LAB_00216598;
        }
        goto LAB_0021660a;
      }
LAB_00216598:
      if (*(int *)(p_Var5 + 0xc) == 0) {
        p_Var9 = p_Var5;
        p_Var15 = (_Rb_tree_node_base *)0x0;
      }
    }
    goto LAB_002165a2;
  }
  if (iVar1 <= *(int *)(p_Var9 + 0x10)) {
    pvVar3 = *(void **)(p_Var11 + 0x14);
    uVar10 = *(uint *)(p_Var11 + 0x18);
    uVar18 = *(uint *)(p_Var9 + 0x18);
    pvVar4 = *(void **)(p_Var9 + 0x14);
    uVar12 = uVar10;
    if (uVar18 <= uVar10) {
      uVar12 = uVar18;
    }
    if (uVar12 == 0) {
LAB_00216558:
      if ((int)(uVar10 - uVar18) < 0) goto LAB_00216562;
      if (uVar12 != 0) goto LAB_00216434;
LAB_002166aa:
      iVar2 = uVar18 - uVar10;
    }
    else {
      iVar2 = memcmp(pvVar3,pvVar4,uVar12);
      if (iVar2 == 0) goto LAB_00216558;
      if (iVar2 < 0) goto LAB_00216562;
LAB_00216434:
      iVar2 = memcmp(pvVar4,pvVar3,uVar12);
      if (iVar2 == 0) goto LAB_002166aa;
    }
    p_Var15 = p_Var9;
    if (iVar2 < 0) goto LAB_002166b4;
LAB_0021644e:
    local_40 = *(undefined4 *)(p_Var11 + 0x8c);
    local_3c = *(undefined4 *)(p_Var11 + 0x90);
    local_48 = *(uint *)(p_Var11 + 0x84);
    local_38 = *(undefined4 ******)(p_Var11 + 0x94);
    local_34 = *(uint *)(p_Var11 + 0x98);
    local_44 = *(uint *)(p_Var11 + 0x88);
    local_30 = *(code **)(p_Var11 + 0x9c);
    local_2c = *(uint *)(p_Var11 + 0xa0);
    FUN_002160ac(p_Var11 + 0x7c,&local_48,&local_38);
    pvVar3 = *(void **)(p_Var11 + 0x7c);
    if (pvVar3 != (void *)0x0) {
      puVar13 = *(undefined4 **)(p_Var11 + 0x90);
      puVar19 = (undefined4 *)(*(int *)(p_Var11 + 0xa0) + 4);
      if (puVar13 < puVar19) {
        puVar7 = (undefined4 *)(*(int *)(p_Var11 + 0xa0) + -0x18);
        puVar17 = puVar13 + 1;
        bVar21 = puVar17 <= puVar7;
        bVar20 = puVar7 == puVar17;
        if (bVar21 && !bVar20) {
          bVar21 = (undefined4 *)0x1a < puVar19;
          bVar20 = puVar19 == (undefined4 *)0x1b;
        }
        if (bVar21 && !bVar20) {
          do {
            puVar14 = puVar13 + 8;
            HintPreloadData(puVar13 + 0xe);
            operator_delete((void *)*puVar13);
            operator_delete((void *)puVar13[1]);
            operator_delete((void *)puVar13[2]);
            operator_delete((void *)puVar13[3]);
            operator_delete((void *)puVar13[4]);
            operator_delete((void *)puVar13[5]);
            operator_delete((void *)puVar13[6]);
            operator_delete((void *)puVar13[7]);
            puVar17 = puVar13 + 9;
            puVar13 = puVar14;
          } while (puVar17 < puVar7);
        }
        for (; operator_delete((void *)*puVar13), puVar17 < puVar19; puVar17 = puVar17 + 1) {
          puVar13 = puVar17;
        }
        pvVar3 = *(void **)(p_Var11 + 0x7c);
      }
      operator_delete(pvVar3);
    }
    std::condition_variable::~condition_variable(this);
    if (local_68 != *(_Rb_tree_node_base **)(p_Var11 + 0x14)) {
      operator_delete(*(_Rb_tree_node_base **)(p_Var11 + 0x14));
    }
    operator_delete(p_Var11);
    p_Var11 = p_Var15;
    goto LAB_00216262;
  }
LAB_002166b4:
  if (*(_Rb_tree_node_base **)(param_1 + 0x30) == p_Var9) {
LAB_002165b6:
    if (iVar1 < *(int *)(p_Var9 + 0x10)) {
      bVar20 = true;
    }
    else if (*(int *)(p_Var9 + 0x10) < iVar1) {
      bVar20 = false;
    }
    else {
      uVar18 = *(uint *)(p_Var11 + 0x18);
      uVar10 = *(uint *)(p_Var9 + 0x18);
      uVar12 = uVar18;
      if (uVar10 <= uVar18) {
        uVar12 = uVar10;
      }
      if ((uVar12 == 0) ||
         (iVar1 = memcmp(*(void **)(p_Var11 + 0x14),*(void **)(p_Var9 + 0x14),uVar12), iVar1 == 0))
      {
        iVar1 = uVar18 - uVar10;
      }
      bVar20 = SUB41((uint)iVar1 >> 0x1f,0);
    }
  }
  else {
    p_Var15 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var9);
    if (iVar1 < *(int *)(p_Var15 + 0x10)) {
LAB_002166f0:
      if (*(int *)(p_Var9 + 0xc) == 0) goto LAB_002165b6;
      p_Var9 = p_Var15;
      if (p_Var15 == (_Rb_tree_node_base *)0x0) {
        p_Var15 = (_Rb_tree_node_base *)0x0;
        goto LAB_0021661c;
      }
    }
    else {
      if (iVar1 <= *(int *)(p_Var15 + 0x10)) {
        uVar18 = *(uint *)(p_Var11 + 0x18);
        uVar10 = *(uint *)(p_Var15 + 0x18);
        uVar12 = uVar18;
        if (uVar10 <= uVar18) {
          uVar12 = uVar10;
        }
        if ((uVar12 == 0) ||
           (iVar2 = memcmp(*(void **)(p_Var11 + 0x14),*(void **)(p_Var15 + 0x14),uVar12), iVar2 == 0
           )) {
          iVar2 = uVar18 - uVar10;
        }
        if (iVar2 < 0) goto LAB_002166f0;
      }
LAB_0021660a:
      FUN_00215eec(&local_50,param_1 + 0x20,unaff_r9);
      p_Var9 = local_4c;
      p_Var15 = local_50;
      if (local_4c == (_Rb_tree_node_base *)0x0) {
LAB_0021661c:
        if (*(code **)(p_Var11 + 0xb0) != (code *)0x0) {
          (**(code **)(p_Var11 + 0xb0))(p_Var11 + 0xa8,p_Var11 + 0xa8,3);
        }
        goto LAB_0021644e;
      }
    }
LAB_002165a2:
    bVar20 = p_Var6 == p_Var9 || p_Var15 != (_Rb_tree_node_base *)0x0;
    if (p_Var6 != p_Var9 && p_Var15 == (_Rb_tree_node_base *)0x0) {
      iVar1 = *(int *)(p_Var11 + 0x10);
      goto LAB_002165b6;
    }
  }
  std::_Rb_tree_insert_and_rebalance(bVar20,p_Var11,p_Var9,p_Var6);
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
LAB_00216262:
  local_48 = *param_3;
  local_44 = param_3[1];
  uVar10 = param_3[2];
  param_3[2] = 0;
  uVar12 = param_3[3];
  *param_3 = (uint)local_38;
  param_3[1] = local_34;
  param_3[3] = local_2c;
  local_38 = *(undefined4 ******)(p_Var11 + 0xa8);
  local_34 = *(uint *)(p_Var11 + 0xac);
  *(uint *)(p_Var11 + 0xa8) = local_48;
  *(uint *)(p_Var11 + 0xac) = local_44;
  local_30 = *(code **)(p_Var11 + 0xb0);
  local_2c = *(uint *)(p_Var11 + 0xb4);
  *(uint *)(p_Var11 + 0xb0) = uVar10;
  *(uint *)(p_Var11 + 0xb4) = uVar12;
  if (local_30 != (code *)0x0) {
    (*local_30)(&local_38,&local_38,3);
  }
  return;
}

