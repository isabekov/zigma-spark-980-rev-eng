// rea decompile_all
// name: FUN_00388e38
// address: 0x388e38
// body: available
// range: 0x388e38-0x3893a5 inclusive
// range: 0x3893ee-0x38942f inclusive
// range: 0x389432-0x389467 inclusive
// range: 0x38946c-0x389475 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x389472 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00388e38(int param_1,uint *param_2)

{
  undefined1 uVar3;
  undefined1 uVar2;
  undefined1 uVar1;
  undefined1 *__ptr;
  short *psVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  void *__dest;
  FILE *__stream;
  undefined1 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 **ppuVar14;
  undefined1 **ppuVar15;
  size_t __n;
  uint uVar16;
  undefined4 *puVar17;
  int iVar18;
  void *__src;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int local_3128;
  uint local_3100;
  undefined **appuStack_30cc [9];
  undefined1 *local_30a8;
  undefined1 **local_30a4;
  undefined1 auStack_30a0 [4120];
  short *local_2088;
  uint local_2084;
  short asStack_2080 [2064];
  undefined4 *local_1060;
  uint local_105c;
  undefined4 auStack_1058 [1037];
  
  uVar16 = *param_2;
  if ((uVar16 & 5) != 0) {
    return 0;
  }
  uVar22 = uVar16 & 7;
  if (uVar22 != 0) {
    uVar11 = 0x10;
  }
  else {
    uVar11 = 8;
  }
  uVar12 = param_2[3];
  if (uVar22 != 0) {
    iVar21 = 2;
  }
  else {
    iVar21 = 1;
  }
  uVar13 = param_2[2];
  FUN_0038dba0(appuStack_30cc);
  appuStack_30cc[0] = &PTR_FUN_0038de5c_1_00466ed8;
  if (*(int *)(param_1 + 0x34) == 0) {
    iVar6 = FUN_0038dfa8(appuStack_30cc,param_1 + 0x1c);
  }
  else {
    iVar6 = FUN_0038dec4(appuStack_30cc);
  }
  if (iVar6 == 0) {
    uVar11 = 0;
    goto LAB_00389064;
  }
  iVar6 = ((uVar16 & 0xfff) >> 3) + 1;
  iVar21 = iVar21 * iVar6 * uVar12;
  uVar16 = __aeabi_idiv(0x2000,iVar21);
  if ((int)uVar16 < 1) {
    uVar16 = 1;
  }
  if ((int)uVar13 <= (int)uVar16) {
    uVar16 = uVar13;
  }
  uVar7 = __aeabi_idiv(uVar13 + uVar16 + -1,uVar16);
  puVar17 = *(undefined4 **)(param_1 + 0x34);
  if (puVar17 != (undefined4 *)0x0) {
    __src = (void *)*puVar17;
    uVar19 = iVar21 * uVar13 + uVar7 * 8 + 0x1ff & 0xffffff00;
    if ((uint)(puVar17[2] - (int)__src) < uVar19) {
      __n = puVar17[1] - (int)__src;
      __dest = operator_new(uVar19);
      if (__n != 0) {
        memmove(__dest,__src,__n);
      }
      if ((void *)*puVar17 != (void *)0x0) {
        operator_delete((void *)*puVar17);
      }
      *puVar17 = __dest;
      puVar17[1] = __n + (int)__dest;
      puVar17[2] = (int)__dest + uVar19;
    }
  }
  local_105c = 0x408;
  local_1060 = auStack_1058;
  if (uVar7 < 0x409) {
    local_2088 = asStack_2080;
    local_2084 = 0x808;
  }
  else {
    local_105c = uVar7;
    if (0x1ffffffe < uVar7) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    local_1060 = operator_new__(uVar7 << 2);
    local_2088 = asStack_2080;
    if (uVar7 < 0x809) {
      local_2084 = 0x808;
    }
    else {
      local_2084 = uVar7;
      local_2088 = operator_new__(uVar7 << 1);
    }
  }
  ppuVar14 = (undefined1 **)(iVar21 + 0x20);
  local_30a8 = auStack_30a0;
  ppuVar15 = ppuVar14;
  if (ppuVar14 < (undefined1 **)0x1009) {
    ppuVar15 = &local_30a8;
  }
  if (ppuVar14 < (undefined1 **)0x1009) {
    ppuVar15[1] = (undefined1 *)0x1008;
  }
  else {
    local_30a4 = ppuVar15;
    local_30a8 = operator_new__((uint)ppuVar15);
  }
  __ptr = local_30a8;
  FUN_0038dc38(appuStack_30cc,&DAT_00413bb8,4);
  FUN_0038e200(appuStack_30cc,0);
  if ((int)uVar7 < 1) {
LAB_0038913e:
    if (uVar7 == 2) {
      uVar8 = FUN_0038dbd0(appuStack_30cc);
      FUN_0038e200(appuStack_30cc,*local_1060);
      FUN_0038e200(appuStack_30cc,local_1060[1]);
      iVar21 = (int)*local_2088 + local_2088[1] * 0x10000;
    }
    else {
      uVar8 = *local_1060;
      iVar21 = (int)*local_2088;
    }
  }
  else {
    uVar19 = 0;
    local_3128 = 0;
    do {
      puVar17 = local_1060;
      uVar20 = uVar19 + uVar16;
      if ((int)uVar13 <= (int)(uVar19 + uVar16)) {
        uVar20 = uVar13;
      }
      uVar8 = FUN_0038dbd0(appuStack_30cc);
      *(undefined4 *)((int)puVar17 + local_3128 * 2) = uVar8;
      if ((int)uVar19 < (int)uVar20) {
        do {
          puVar10 = __ptr;
          if (iVar6 == 3) {
            if (uVar22 == 0) {
              FUN_0038eb9c(param_2[0xc] * uVar19 + param_2[4],0,__ptr,0,uVar12,1);
            }
            else {
              FUN_0038ec00(param_2[0xc] * uVar19 + param_2[4],0,__ptr,0,uVar12,1);
            }
          }
          else if (iVar6 == 4) {
            if (uVar22 == 0) {
              FUN_0038eaac(param_2[0xc] * uVar19 + param_2[4],0,__ptr,0,uVar12,1);
            }
            else {
              FUN_0038eb20(param_2[0xc] * uVar19 + param_2[4],0,__ptr,0,uVar12,1);
            }
          }
          else if (iVar6 == 1) {
            puVar10 = (undefined1 *)(param_2[0xc] * uVar19 + param_2[4]);
          }
          FUN_0038dc38(appuStack_30cc,puVar10,iVar21);
          uVar19 = uVar19 + 1;
        } while (uVar20 != uVar19);
      }
      psVar4 = local_2088;
      sVar5 = FUN_0038dbd0(appuStack_30cc);
      *(short *)((int)psVar4 + local_3128) =
           sVar5 - (short)*(undefined4 *)((int)local_1060 + local_3128 * 2);
      local_3128 = local_3128 + 2;
    } while (uVar7 << 1 != local_3128);
    if ((int)uVar7 < 3) goto LAB_0038913e;
    uVar8 = FUN_0038dbd0(appuStack_30cc);
    local_3100 = 0;
    do {
      FUN_0038e200(appuStack_30cc,local_1060[local_3100]);
      local_3100 = local_3100 + 1;
    } while (uVar7 != local_3100);
    iVar21 = FUN_0038dbd0(appuStack_30cc);
    iVar18 = 0;
    do {
      FUN_0038e0a0(appuStack_30cc,(int)*(short *)((int)local_2088 + iVar18));
      iVar18 = iVar18 + 2;
    } while (iVar18 != local_3100 * 2);
  }
  if (iVar6 == 1) {
    uVar9 = uVar11;
  }
  else {
    uVar9 = FUN_0038dbd0(appuStack_30cc);
    FUN_0038e0a0(appuStack_30cc,uVar11);
    FUN_0038e0a0(appuStack_30cc,uVar11);
    FUN_0038e0a0(appuStack_30cc,uVar11);
    if (iVar6 == 4) {
      FUN_0038e0a0(appuStack_30cc,uVar11);
    }
  }
  uVar11 = FUN_0038dbd0(appuStack_30cc);
  FUN_0038e0a0(appuStack_30cc,9);
  FUN_00388e08(param_1,appuStack_30cc,0x100,4,1,uVar12);
  FUN_00388e08(param_1,appuStack_30cc,0x101,4,1,uVar13);
  FUN_00388e08(param_1,appuStack_30cc,0x102,3,iVar6,uVar9);
  FUN_00388e08(param_1,appuStack_30cc,0x103,4,1,1);
  if (iVar6 == 1) {
    uVar9 = 1;
  }
  else {
    uVar9 = 2;
  }
  FUN_00388e08(param_1,appuStack_30cc,0x106,3,1,uVar9);
  FUN_00388e08(param_1,appuStack_30cc,0x111,4,uVar7,uVar8);
  FUN_00388e08(param_1,appuStack_30cc,0x115,3,1,iVar6);
  FUN_00388e08(param_1,appuStack_30cc,0x116,4,1,uVar16);
  if ((int)uVar7 < 2) {
    uVar8 = 4;
  }
  else {
    uVar8 = 3;
  }
  FUN_00388e08(param_1,appuStack_30cc,0x117,uVar8,uVar7,iVar21);
  FUN_0038e200(appuStack_30cc,0);
  FUN_0038dd98(appuStack_30cc);
  uVar1 = (undefined1)((uint)uVar11 >> 8);
  uVar2 = (undefined1)((uint)uVar11 >> 0x10);
  uVar3 = (undefined1)((uint)uVar11 >> 0x18);
  if (*(int **)(param_1 + 0x34) == (int *)0x0) {
    __stream = fopen(*(char **)(param_1 + 0x1c),"r+b");
    *__ptr = (char)uVar11;
    __ptr[1] = uVar1;
    __ptr[2] = uVar2;
    __ptr[3] = uVar3;
    fseek(__stream,4,0);
    fwrite(__ptr,1,4,__stream);
    fclose(__stream);
  }
  else {
    *(char *)(**(int **)(param_1 + 0x34) + 4) = (char)uVar11;
    *(undefined1 *)(**(int **)(param_1 + 0x34) + 5) = uVar1;
    *(undefined1 *)(**(int **)(param_1 + 0x34) + 6) = uVar2;
    *(undefined1 *)(**(int **)(param_1 + 0x34) + 7) = uVar3;
  }
  if (local_30a8 != auStack_30a0 && local_30a8 != (undefined1 *)0x0) {
    operator_delete__(local_30a8);
  }
  if (local_2088 != (short *)0x0 && local_2088 != asStack_2080) {
    operator_delete__(local_2088);
  }
  if (local_1060 != (undefined4 *)0x0 && local_1060 != auStack_1058) {
    operator_delete__(local_1060);
  }
  uVar11 = 1;
LAB_00389064:
  FUN_0038de5c(appuStack_30cc);
  return uVar11;
}

