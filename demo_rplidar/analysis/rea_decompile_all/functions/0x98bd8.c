// rea decompile_all
// name: FUN_00098bd8
// address: 0x98bd8
// body: available
// range: 0x98bd8-0x98f27 inclusive
// range: 0x98f44-0x9911f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00098bd8(float param_1,undefined4 *param_2)

{
  ostream *poVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_40 [12];
  
  FUN_00097e38();
  FUN_0024f8a8(auStack_40,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc",
               700);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_40);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"lines=",6);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  FUN_0024ff84(auStack_40);
  puVar6 = (undefined4 *)*param_2;
  puVar8 = (undefined4 *)param_2[1];
  param_1 = param_1 * 0.017453292;
  iVar4 = ((int)puVar8 - (int)puVar6 >> 2) * -0x55555555;
  if (0 < iVar4 >> 2) {
    puVar7 = puVar6 + (iVar4 >> 2) * 0xc;
    do {
      HintPreloadData(puVar6 + 0xe);
      fVar10 = (param_1 - (float)puVar6[2] * 0.017453292) + 3.1415927;
      if (fVar10 <= 6.2831855) {
        if (fVar10 < 0.0) {
          fVar9 = floorf(-fVar10 / 6.2831855);
          fVar10 = fVar10 + (fVar9 + 1.0) * 6.2831855;
        }
      }
      else {
        fVar9 = floorf(fVar10 / 6.2831855);
        fVar10 = fVar10 - fVar9 * 6.2831855;
      }
      if (0.08726646 <= ABS(fVar10 - 3.1415927) && 0.08726646 <= ABS(fVar10 - 3.1415927) - 1.5707964
         ) goto LAB_00098e5a;
      HintPreloadData(puVar6 + 0x11);
      fVar10 = (param_1 - (float)puVar6[5] * 0.017453292) + 3.1415927;
      if (6.2831855 < fVar10) {
        fVar9 = floorf(fVar10 / 6.2831855);
        fVar10 = fVar10 - fVar9 * 6.2831855;
      }
      else if (fVar10 < 0.0) {
        fVar9 = floorf(-fVar10 / 6.2831855);
        fVar10 = fVar10 + (fVar9 + 1.0) * 6.2831855;
      }
      if (0.08726646 <= ABS(fVar10 - 3.1415927) && 0.08726646 <= ABS(fVar10 - 3.1415927) - 1.5707964
         ) {
        puVar6 = puVar6 + 3;
        goto LAB_00098e5a;
      }
      HintPreloadData(puVar6 + 0x14);
      fVar10 = (param_1 - (float)puVar6[8] * 0.017453292) + 3.1415927;
      if (6.2831855 < fVar10) {
        fVar9 = floorf(fVar10 / 6.2831855);
        fVar10 = fVar10 - fVar9 * 6.2831855;
      }
      else if (fVar10 < 0.0) {
        fVar9 = floorf(-fVar10 / 6.2831855);
        fVar10 = fVar10 + (fVar9 + 1.0) * 6.2831855;
      }
      if (0.08726646 <= ABS(fVar10 - 3.1415927) && 0.08726646 <= ABS(fVar10 - 3.1415927) - 1.5707964
         ) {
        puVar6 = puVar6 + 6;
        goto LAB_00098e5a;
      }
      HintPreloadData(puVar6 + 0x17);
      fVar10 = (param_1 - (float)puVar6[0xb] * 0.017453292) + 3.1415927;
      if (6.2831855 < fVar10) {
        fVar9 = floorf(fVar10 / 6.2831855);
        fVar10 = fVar10 - fVar9 * 6.2831855;
      }
      else if (fVar10 < 0.0) {
        fVar9 = floorf(-fVar10 / 6.2831855);
        fVar10 = fVar10 + (fVar9 + 1.0) * 6.2831855;
      }
      if (0.08726646 <= ABS(fVar10 - 3.1415927) && 0.08726646 <= ABS(fVar10 - 3.1415927) - 1.5707964
         ) {
        puVar6 = puVar6 + 9;
        goto LAB_00098e5a;
      }
      puVar6 = puVar6 + 0xc;
    } while (puVar7 != puVar6);
    iVar4 = ((int)puVar8 - (int)puVar7 >> 2) * -0x55555555;
    puVar6 = puVar7;
  }
  if (iVar4 == 2) {
LAB_00099052:
    fVar10 = (param_1 - (float)puVar6[2] * 0.017453292) + 3.1415927;
    if (6.2831855 < fVar10) {
      fVar9 = floorf(fVar10 / 6.2831855);
      fVar10 = fVar10 - fVar9 * 6.2831855;
    }
    else if (fVar10 < 0.0) {
      fVar9 = floorf(-fVar10 / 6.2831855);
      fVar10 = fVar10 + (fVar9 + 1.0) * 6.2831855;
    }
    if (0.08726646 <= ABS(fVar10 - 3.1415927) && 0.08726646 <= ABS(fVar10 - 3.1415927) - 1.5707964)
    goto LAB_00098e5a;
    puVar6 = puVar6 + 3;
  }
  else {
    if (iVar4 == 3) {
      fVar10 = (param_1 - (float)puVar6[2] * 0.017453292) + 3.1415927;
      if (6.2831855 < fVar10) {
        fVar9 = floorf(fVar10 / 6.2831855);
        fVar10 = fVar10 - fVar9 * 6.2831855;
      }
      else if (fVar10 < 0.0) {
        fVar9 = floorf(-fVar10 / 6.2831855);
        fVar10 = fVar10 + (fVar9 + 1.0) * 6.2831855;
      }
      if (0.08726646 <= ABS(fVar10 - 3.1415927) && 0.08726646 <= ABS(fVar10 - 3.1415927) - 1.5707964
         ) goto LAB_00098e5a;
      puVar6 = puVar6 + 3;
      goto LAB_00099052;
    }
    if (iVar4 != 1) {
      return param_2;
    }
  }
  fVar10 = (param_1 - (float)puVar6[2] * 0.017453292) + 3.1415927;
  if (6.2831855 < fVar10) {
    fVar9 = floorf(fVar10 / 6.2831855);
    fVar10 = fVar10 - fVar9 * 6.2831855;
  }
  else if (fVar10 < 0.0) {
    fVar9 = floorf(-fVar10 / 6.2831855);
    fVar10 = fVar10 + (fVar9 + 1.0) * 6.2831855;
  }
  if (ABS(fVar10 - 3.1415927) < 0.08726646 || ABS(fVar10 - 3.1415927) - 1.5707964 < 0.08726646) {
    return param_2;
  }
LAB_00098e5a:
  if (puVar6 != puVar8) {
    if (puVar8 != puVar6 + 3) {
      puVar7 = puVar6 + 0xe;
      do {
        HintPreloadData(puVar7);
        fVar10 = (param_1 - (float)puVar7[-9] * 0.017453292) + 3.1415927;
        if (fVar10 <= 6.2831855) {
          if (fVar10 < 0.0) {
            fVar9 = floorf(-fVar10 / 6.2831855);
            fVar10 = fVar10 + (fVar9 + 1.0) * 6.2831855;
          }
        }
        else {
          fVar9 = floorf(fVar10 / 6.2831855);
          fVar10 = fVar10 - fVar9 * 6.2831855;
        }
        if (ABS(fVar10 - 3.1415927) < 0.08726646 || ABS(fVar10 - 3.1415927) - 1.5707964 < 0.08726646
           ) {
          uVar2 = puVar7[-10];
          uVar3 = puVar7[-9];
          *puVar6 = puVar7[-0xb];
          puVar6[1] = uVar2;
          puVar6[2] = uVar3;
          puVar6 = puVar6 + 3;
        }
        puVar5 = puVar7 + -8;
        puVar7 = puVar7 + 3;
      } while (puVar8 != puVar5);
      if (puVar8 == puVar6) {
        return param_2;
      }
    }
    param_2[1] = puVar6;
  }
  return param_2;
}

