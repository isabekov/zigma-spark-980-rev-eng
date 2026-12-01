// rea decompile_all
// name: FUN_00205830
// address: 0x205830
// body: available
// range: 0x205830-0x205b9d inclusive
// range: 0x205bcc-0x205bd3 inclusive
// range: 0x205bd8-0x205bdf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x205bd0 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x205bdc to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00205830(undefined4 *param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  ostream *poVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  uint uVar10;
  void *__src;
  undefined4 *puVar11;
  size_t sVar12;
  size_t *psVar13;
  uint __n;
  undefined2 *__src_00;
  undefined2 *puVar14;
  undefined2 *puVar15;
  undefined4 uVar16;
  undefined2 *puVar17;
  float fVar18;
  float fVar19;
  char *local_5c;
  uint local_58;
  size_t asStack_48 [2];
  undefined2 local_40 [4];
  int local_38 [2];
  size_t local_30 [3];
  
  local_5c = (char *)(param_1 + 0x10);
  uVar16 = *(undefined4 *)(param_2 + 0x1c);
  param_1[4] = *(undefined4 *)(param_2 + 0x18);
  param_1[5] = uVar16;
  *param_1 = &DAT_004649a8;
  FUN_00219ae4(param_1 + 8);
  param_1[0xc] = *(undefined4 *)(param_2 + 0x10);
  uVar16 = *(undefined4 *)(param_2 + 0x14);
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0xd] = uVar16;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x1b] = 0x7fffffff;
  param_1[0x1c] = 0x7fffffff;
  param_1[0x1d] = 0x80000000;
  param_1[0x1e] = 0x80000000;
  puVar2 = operator_new(0x24);
  puVar2[1] = 1;
  puVar2[2] = 1;
  param_1[0x20] = puVar2;
  puVar11 = puVar2 + 3;
  *puVar2 = &PTR_LAB_0018f054_1_0046475c;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  iVar3 = std::type_info::operator==((type_info *)&DAT_00463afc,(type_info *)&DAT_00463afc);
  *(undefined1 *)(param_1 + 0x21) = 0;
  cVar1 = *(char *)(param_2 + 0x49);
  if (iVar3 == 0) {
    puVar11 = (undefined4 *)0x0;
  }
  param_1[0x1f] = puVar11;
  if (cVar1 != '\0') {
    uVar16 = *(undefined4 *)(param_2 + 0x38);
    uVar7 = *(undefined4 *)(param_2 + 0x2c);
    uVar8 = *(undefined4 *)(param_2 + 0x30);
    param_1[0x1b] = *(undefined4 *)(param_2 + 0x34);
    param_1[0x1c] = uVar16;
    param_1[0x1d] = uVar7;
    param_1[0x1e] = uVar8;
  }
  iVar3 = *(int *)(param_2 + 0x24) - *(int *)(param_2 + 0x20);
  puVar14 = (undefined2 *)((iVar3 >> 2) - (iVar3 >> 0x1f) >> 1);
  if ((int)puVar14 < 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  __src_00 = (undefined2 *)param_1[0x10];
  if ((undefined2 *)(param_1[0x12] - (int)__src_00 >> 1) < puVar14) goto LAB_00205984;
  do {
    if (puVar14 != (undefined2 *)0x0) {
      puVar15 = (undefined2 *)0x0;
      do {
        while( true ) {
          __src_00 = puVar15;
          sVar12 = *(size_t *)(*(int *)(param_2 + 0x20) + (int)__src_00 * 4);
          local_40[0] = 0xffff;
          local_30[0] = sVar12;
          if ((0xffff < (int)sVar12) &&
             (local_38[0] = FUN_00204aa8(local_30,local_40,
                                         "cell <= std::numeric_limits<uint16>::max()"),
             local_38[0] != 0)) {
            psVar13 = asStack_48;
            FUN_002524ca(psVar13,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/grid_2d.cc"
                         ,0x51,local_38);
            FUN_0024ffcc(psVar13);
            goto LAB_0020597e;
          }
          puVar15 = (undefined2 *)param_1[0x11];
          local_30[0] = CONCAT22(local_30[0]._2_2_,(short)sVar12);
          if (puVar15 == (undefined2 *)param_1[0x12]) break;
          if (puVar15 != (undefined2 *)0x0) {
            *puVar15 = (short)sVar12;
          }
          param_1[0x11] = puVar15 + 1;
          puVar15 = (undefined2 *)((int)__src_00 + 1);
          if (puVar14 == (undefined2 *)((int)__src_00 + 1)) goto LAB_002059cc;
        }
        FUN_000359f4(local_5c,local_30);
        puVar15 = (undefined2 *)((int)__src_00 + 1);
      } while (puVar14 != (undefined2 *)((int)__src_00 + 1));
LAB_002059cc:
      pvVar4 = (void *)param_1[0x18];
      if ((undefined2 *)(param_1[0x1a] - (int)pvVar4) < puVar14) {
        sVar12 = param_1[0x19] - (int)pvVar4;
        pvVar5 = operator_new((uint)puVar14);
        if (sVar12 != 0) {
          memmove(pvVar5,pvVar4,sVar12);
        }
        if ((void *)param_1[0x18] != (void *)0x0) {
          operator_delete((void *)param_1[0x18]);
        }
        param_1[0x19] = sVar12 + (int)pvVar5;
        param_1[0x1a] = (int)__src_00 + 1 + (int)pvVar5;
        param_1[0x18] = pvVar5;
      }
      __src_00 = (undefined2 *)((int)puVar14 << 2);
      puVar15 = (undefined2 *)0x0;
      pvVar4 = (void *)0xff;
      puVar17 = local_40;
      local_5c = "cell <= std::numeric_limits<uint8>::max()";
      do {
        __n = *(size_t *)(*(int *)(param_2 + 0x20) + (int)__src_00);
        local_40[0] = CONCAT11(local_40[0]._1_1_,0xff);
        local_30[0] = __n;
        if ((0xff < (int)__n) &&
           (local_38[0] = FUN_00032228(local_30,puVar17,"cell <= std::numeric_limits<uint8>::max()")
           , local_38[0] != 0)) {
          FUN_002524ca(puVar17,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/grid_2d.cc"
                       ,0x57,local_38);
          FUN_0024ffcc(puVar17);
          FUN_002524ee(puVar17);
          goto LAB_00205a48;
        }
        puVar9 = (undefined1 *)param_1[0x19];
        if (puVar9 == (undefined1 *)param_1[0x1a]) {
          uVar10 = (int)puVar9 - param_1[0x18];
          if (uVar10 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("vector::_M_emplace_back_aux");
          }
          if (uVar10 == 0) {
            local_58 = 1;
          }
          else {
            local_58 = uVar10 * 2;
            if (CARRY4(uVar10,uVar10)) {
              local_58 = 0xffffffff;
            }
          }
          pvVar5 = operator_new(local_58);
          __src = (void *)param_1[0x18];
          sVar12 = param_1[0x19] - (int)__src;
          if ((int)pvVar5 + sVar12 != 0) {
            *(char *)((int)pvVar5 + sVar12) = (char)__n;
          }
          if (sVar12 == 0) {
            iVar3 = (int)pvVar5 + 1;
            if (__src != (void *)0x0) goto LAB_00205a8a;
          }
          else {
            memmove(pvVar5,__src,sVar12);
            iVar3 = (int)pvVar5 + sVar12 + 1;
LAB_00205a8a:
            operator_delete(__src);
          }
          param_1[0x19] = iVar3;
          param_1[0x18] = pvVar5;
          param_1[0x1a] = local_58 + (int)pvVar5;
        }
        else {
          iVar3 = 0;
          if (puVar9 != (undefined1 *)0x0) {
            *puVar9 = (char)__n;
            iVar3 = param_1[0x19];
          }
          param_1[0x19] = iVar3 + 1;
        }
        puVar15 = (undefined2 *)((int)puVar15 + 1);
        __src_00 = __src_00 + 2;
      } while (puVar14 != puVar15);
    }
    fVar19 = *(float *)(param_2 + 0x40);
    if ((fVar19 == 0.0) && (*(float *)(param_2 + 0x44) == 0.0)) {
      FUN_0024f8f4(local_38,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/grid_2d.cc"
                   ,0x5d,1);
      poVar6 = (ostream *)FUN_0024ffcc(local_38);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar6,
                 "proto::Grid2D: max_correspondence_cost and min_correspondence_cost are initialized with 0 indicating an older version of the protobuf format. Loading default values."
                 ,0xa5);
      FUN_0024ff84(local_38);
      param_1[0x13] = 0x3dccccd0;
      param_1[0x14] = 0x3f666666;
      return param_1;
    }
    param_1[0x13] = fVar19;
    fVar18 = *(float *)(param_2 + 0x44);
    param_1[0x14] = fVar18;
    if (fVar19 < fVar18) {
      return param_1;
    }
    local_38[0] = FUN_00204898(param_1 + 0x13,param_1 + 0x14,
                               "min_correspondence_cost_ < max_correspondence_cost_");
    if (local_38[0] == 0) {
      return param_1;
    }
    psVar13 = local_30;
    FUN_002524ca(psVar13,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/grid_2d.cc"
                 ,0x67,local_38);
    FUN_0024ffcc(psVar13);
LAB_0020597e:
    FUN_002524ee(psVar13);
LAB_00205984:
    __n = param_1[0x11] - (int)__src_00;
    if (puVar14 == (undefined2 *)0x0) {
      puVar15 = (undefined2 *)0x0;
      pvVar4 = (void *)0x0;
      puVar17 = __src_00;
    }
    else {
      puVar15 = (undefined2 *)((int)puVar14 << 1);
      pvVar4 = operator_new((uint)puVar15);
      puVar17 = (undefined2 *)param_1[0x10];
    }
    if (__n >> 1 != 0) {
LAB_00205a48:
      memmove(pvVar4,__src_00,__n);
    }
    if (puVar17 != (undefined2 *)0x0) {
      operator_delete(puVar17);
    }
    param_1[0x11] = __n + (int)pvVar4;
    param_1[0x12] = (int)pvVar4 + (int)puVar15;
    param_1[0x10] = pvVar4;
  } while( true );
}

