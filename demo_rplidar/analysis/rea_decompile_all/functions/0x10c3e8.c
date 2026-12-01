// rea decompile_all
// name: FUN_0010c3e8
// address: 0x10c3e8
// body: available
// range: 0x10c3e8-0x10c827 inclusive
// range: 0x10c84c-0x10c879 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10c876 to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010c3e8(char *param_1,int param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  ostream *poVar3;
  int iVar4;
  int iVar5;
  _Rb_tree_node_base *p_Var6;
  float *pfVar7;
  undefined4 extraout_r1;
  byte bVar8;
  int iVar9;
  pthread_mutex_t *__mutex;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  uint in_fpscr;
  float fVar18;
  undefined8 uVar19;
  int **local_138;
  void **local_134;
  int local_11c;
  int local_118;
  void *local_114;
  void *local_110;
  undefined4 local_10c;
  void *local_108;
  undefined4 local_104;
  undefined4 local_100;
  float local_fc;
  float local_f8;
  undefined4 *local_f0;
  undefined4 *local_ec;
  undefined4 local_e8;
  void *local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined1 *local_d8 [2];
  undefined1 auStack_d0 [16];
  undefined1 *local_c0 [2];
  undefined1 auStack_b8 [16];
  undefined4 ***local_a8;
  undefined4 local_a4;
  undefined4 **local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined1 auStack_90 [40];
  int *local_68;
  float local_64;
  int local_60;
  float *local_5c;
  void *local_58;
  undefined4 local_54;
  void *local_50;
  void *local_4c;
  void *local_48;
  undefined4 local_44;
  int *local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  FUN_000b1878(auStack_90);
  if (*param_1 != '\0') {
    __mutex = (pthread_mutex_t *)(param_1 + 0x39c);
    local_114 = (void *)0x0;
    local_110 = (void *)0x0;
    local_10c = 0;
    local_108 = (void *)0x0;
    local_104 = 0;
    local_100 = 0;
    FUN_000294b0(__mutex);
    if ((*(int *)(param_1 + 0x50) == *(int *)(param_1 + 0x54)) ||
       (iVar10 = *(int *)(param_1 + 900),
       iVar4 = FUN_001018a0(*(undefined4 *)(param_1 + 0x380),iVar10), iVar10 == iVar4)) {
      pthread_mutex_unlock(__mutex);
      if (local_108 != (void *)0x0) {
        operator_delete(local_108);
      }
      if (local_114 != (void *)0x0) {
        operator_delete(local_114);
      }
      goto LAB_0010c458;
    }
    piVar14 = (int *)(*(int *)(param_1 + 0x54) + -0x104);
    if (0 < *piVar14) {
      iVar4 = *(int *)(param_1 + 0x54) + -0xd4;
      iVar10 = 0;
      do {
        HintPreloadData(iVar4);
        local_a8 = (undefined4 ***)(*(float *)(iVar4 + -0x2c) / *(float *)(param_1 + 4));
        local_68 = (int *)(*(float *)(iVar4 + -0x28) / *(float *)(param_1 + 4));
        FUN_001085f8(&local_114,&local_a8,&local_68);
        iVar10 = iVar10 + 1;
        iVar4 = iVar4 + 8;
      } while (iVar10 < *piVar14);
    }
    FUN_0002dc6c(&local_108,param_1 + 0x380);
    iVar4 = *(int *)(param_1 + 0x38c);
    iVar13 = *(int *)(param_1 + 0x390);
    iVar10 = *(int *)(param_1 + 0x398);
    iVar15 = *(int *)(param_1 + 0x394);
    pthread_mutex_unlock(__mutex);
    if ((*(int *)(param_1 + 0x508) != 0) &&
       (iVar5 = (**(code **)(param_1 + 0x50c))(param_1 + 0x500,&local_fc), iVar5 != 0)) {
      fVar18 = (float)FUN_000a2ae0();
      fVar18 = (fVar18 / 2000.0) * 1.5;
      local_68 = (int *)((fVar18 + local_f8) / *(float *)(param_1 + 4));
      local_a8 = (undefined4 ***)((local_fc - fVar18) / *(float *)(param_1 + 4));
      FUN_001085f8(&local_114,&local_a8,&local_68);
      local_a8 = (undefined4 ***)((local_fc - fVar18) / *(float *)(param_1 + 4));
      local_68 = (int *)((local_f8 - fVar18) / *(float *)(param_1 + 4));
      FUN_001085f8(&local_114,&local_a8,&local_68);
      local_a8 = (undefined4 ***)((fVar18 + local_fc) / *(float *)(param_1 + 4));
      local_68 = (int *)((local_f8 - fVar18) / *(float *)(param_1 + 4));
      FUN_001085f8(&local_114,&local_a8,&local_68);
      local_a8 = (undefined4 ***)((fVar18 + local_fc) / *(float *)(param_1 + 4));
      local_68 = (int *)((fVar18 + local_f8) / *(float *)(param_1 + 4));
      FUN_001085f8(&local_114,&local_a8,&local_68);
    }
    local_138 = &local_68;
    local_68 = (int *)0x42ff400c;
    local_f0 = (undefined4 *)0x0;
    local_ec = (undefined4 *)0x0;
    local_60 = (int)local_110 - (int)local_114 >> 3;
    local_e8 = 0;
    local_54 = 0;
    local_50 = (void *)0x0;
    local_4c = (void *)0x0;
    local_44 = 0;
    local_34 = 0;
    local_38 = 0;
    local_40 = &local_60;
    local_3c = &local_38;
    local_64 = 2.8026e-45;
    local_5c = (float *)0x1;
    if (local_110 != local_114) {
      local_50 = local_114;
      local_4c = local_110;
      local_48 = local_110;
      local_34 = 8;
      local_38 = 8;
    }
    local_58 = local_50;
    FUN_0028297c(local_c0,local_138);
    local_a4 = 0x8003000c;
    local_a0 = &local_f0;
    local_9c = 0;
    local_98 = 0;
    local_a8 = (undefined4 ***)&DAT_004651c8;
    FUN_0035c840(local_c0,&local_a8,0,1);
    FUN_00050150(local_138);
    puVar2 = local_ec;
    local_e4 = (void *)0x0;
    local_e0 = 0;
    local_dc = 0;
    for (puVar11 = local_f0; puVar2 != puVar11; puVar11 = puVar11 + 2) {
      local_64 = (float)VectorSignedToFloat(puVar11[1],(byte)(in_fpscr >> 0x16) & 3);
      local_64 = local_64 * *(float *)(param_1 + 4);
      fVar18 = (float)VectorSignedToFloat(*puVar11,(byte)(in_fpscr >> 0x16) & 3);
      local_68 = (int *)(fVar18 * *(float *)(param_1 + 4));
      FUN_0010c3c4(&local_e4,local_138);
    }
    FUN_001019b8(local_d8,"1");
    FUN_000723e8(auStack_90,local_d8);
    if (local_d8[0] != auStack_d0) {
      operator_delete(local_d8[0]);
    }
    FUN_00109e50(local_138,param_1,&local_e4);
    uVar19 = CONCAT44(extraout_r1,local_5c);
    pfVar7 = local_5c;
    while (pfVar7 != &local_64) {
      p_Var6 = (_Rb_tree_node_base *)uVar19;
      iVar9 = *(short *)(p_Var6 + 0x10) - iVar4;
      iVar5 = *(short *)(p_Var6 + 0x12) - iVar13;
      if (-1 < iVar9 && -1 < iVar5) {
        bVar17 = SBORROW4(iVar15,iVar9);
        iVar12 = iVar15 - iVar9;
        bVar16 = iVar15 == iVar9;
        if (iVar9 < iVar15) {
          bVar17 = SBORROW4(iVar10,iVar5);
          iVar12 = iVar10 - iVar5;
          bVar16 = iVar10 == iVar5;
        }
        bVar8 = (byte)iVar9;
        pvVar1 = (void *)((ulonglong)uVar19 >> 0x20);
        if (!bVar16 && iVar12 < 0 == bVar17) {
          iVar5 = iVar5 * iVar15 + iVar9;
          bVar8 = *(byte *)((int)local_108 + iVar5) & 0xfd;
          pvVar1 = local_108;
        }
        if (!bVar16 && iVar12 < 0 == bVar17) {
          *(byte *)((int)pvVar1 + iVar5) = bVar8;
        }
      }
      uVar19 = std::_Rb_tree_increment(p_Var6);
      pfVar7 = (float *)uVar19;
    }
    FUN_001019b8(local_c0,"2");
    FUN_000723e8(auStack_90,local_c0);
    if (local_c0[0] != auStack_b8) {
      operator_delete(local_c0[0]);
    }
    if (0 < iVar10) {
      iVar10 = iVar10 + iVar13;
      iVar5 = 0;
      do {
        if (0 < iVar15) {
          iVar9 = iVar15 + iVar5;
          iVar12 = iVar4 - iVar5;
          do {
            if ((int)((uint)*(byte *)((int)local_108 + iVar5) << 0x1e) < 0) {
              local_11c = iVar12 + iVar5;
              local_118 = iVar13;
              if (*(int *)(param_2 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_function_call();
              }
              (**(code **)(param_2 + 0xc))(param_2,&local_11c,&local_118);
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 != iVar9);
        }
        iVar13 = iVar13 + 1;
      } while (iVar10 != iVar13);
    }
    FUN_001019b8(&local_a8,"3");
    FUN_000723e8(auStack_90,&local_a8);
    if (local_a8 != &local_a0) {
      operator_delete(local_a8);
    }
    FUN_0002fc74(local_138,local_60);
    if (local_e4 != (void *)0x0) {
      operator_delete(local_e4);
    }
    if (local_f0 != (undefined4 *)0x0) {
      operator_delete(local_f0);
    }
    if (local_108 != (void *)0x0) {
      operator_delete(local_108);
    }
    if (local_114 != (void *)0x0) {
      operator_delete(local_114);
    }
  }
  local_134 = &local_e4;
  FUN_0024f8a8(local_134,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1ca1);
  poVar3 = (ostream *)FUN_0024ffcc(local_134);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3," t(for_each_non_current_voxels)=",0x20)
  ;
  FUN_00029584(&local_68,auStack_90);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,(char *)local_68,(int)local_64);
  if (local_68 != &local_60) {
    operator_delete(local_68);
  }
  FUN_0024ff84(local_134);
LAB_0010c458:
  FUN_00063450(auStack_90);
  return;
}

