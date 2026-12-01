// rea decompile_all
// name: FUN_0019b0f0
// address: 0x19b0f0
// body: available
// range: 0x19b0f0-0x19b54f inclusive
// range: 0x19b55c-0x19bc13 inclusive
// range: 0x19bc28-0x19c47b inclusive
// range: 0x19c484-0x19cd27 inclusive
// range: 0x19cd40-0x19cedd inclusive
// range: 0x19cef2-0x19cef5 inclusive
// range: 0x19cf00-0x19d0cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x19c478 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19cb5a to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19cd40 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19cef2 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0019b0f0(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            int param_7,int param_8,int param_9,int param_10,float *param_11,uint param_12,
            uint param_13,int param_14,int param_15,undefined4 *param_16)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  undefined8 uVar5;
  bool bVar6;
  char cVar7;
  int *piVar8;
  int *piVar9;
  void *pvVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  char *pcVar15;
  short *__s;
  byte *pbVar17;
  byte *pbVar16;
  undefined1 *puVar18;
  uint extraout_r0;
  uint extraout_r0_00;
  float *pfVar19;
  uint extraout_r0_01;
  float *pfVar20;
  float *pfVar21;
  char *pcVar22;
  int extraout_r1;
  undefined4 uVar23;
  int iVar24;
  byte *pbVar25;
  byte *pbVar26;
  char *pcVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  size_t __n;
  float *pfVar31;
  float *pfVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  float *pfVar36;
  void *pvVar37;
  short *psVar38;
  byte *pbVar39;
  ushort *puVar40;
  undefined1 *puVar41;
  float *pfVar42;
  ushort *puVar43;
  int iVar44;
  uint uVar45;
  byte *pbVar46;
  byte *pbVar47;
  int iVar48;
  int iVar49;
  float **ppfVar50;
  float *pfVar51;
  void *pvVar52;
  undefined1 *puVar53;
  void *pvVar54;
  int iVar55;
  short *psVar56;
  int iVar57;
  byte *pbVar58;
  byte bVar59;
  byte bVar60;
  bool bVar61;
  bool bVar62;
  uint in_fpscr;
  uint uVar63;
  float fVar64;
  undefined8 in_d0;
  float fVar67;
  double dVar65;
  double dVar66;
  float fVar68;
  float fVar69;
  float fVar70;
  int iVar71;
  int iVar72;
  float fVar73;
  float fVar74;
  double dVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float *local_148;
  float *local_144;
  float *local_140;
  float *local_13c;
  int local_138;
  short *local_134;
  uint local_130;
  char *local_12c;
  short *local_128;
  int local_124;
  short *local_120;
  undefined1 *local_11c;
  float *local_118;
  char *local_110;
  float *local_108;
  float *local_104;
  int local_f0;
  float *local_ec;
  float *local_e8;
  int local_dc;
  uint local_d8;
  int local_d4;
  int local_cc;
  int local_c0;
  float local_b0;
  float local_ac;
  double local_a8;
  double local_a0;
  void *local_94;
  undefined4 *local_90;
  undefined4 *local_8c;
  float *local_88 [3];
  int local_7c;
  float *local_78;
  float *local_74;
  float *local_70;
  float local_6c;
  
  if (param_7 == 0) {
    return 1;
  }
  fVar77 = (float)VectorSignedToFloat(param_14,(byte)(in_fpscr >> 0x16) & 3);
  fVar68 = (float)in_d0;
  uVar63 = in_fpscr & 0xfffffff;
  if (fVar77 * fVar68 < 10.0) {
    return 1;
  }
  fVar78 = (float)VectorSignedToFloat(param_15,(byte)(uVar63 >> 0x16) & 3);
  fVar67 = (float)((ulonglong)in_d0 >> 0x20);
  if (fVar78 * fVar67 < 10.0) {
    return 1;
  }
  uVar34 = (uint)(param_8 <= (int)param_12) | param_12 >> 0x1f | param_13 >> 0x1f;
  if (param_9 <= (int)param_13) {
    uVar34 = 1;
  }
  if (param_14 < 1) {
    uVar34 = 1;
  }
  if (param_15 < 1) {
    uVar34 = 1;
  }
  if (uVar34 != 0) {
    return 1;
  }
  if (param_8 < (int)(param_14 + param_12)) {
    return 1;
  }
  if (param_9 < (int)(param_15 + param_13)) {
    return 1;
  }
  piVar8 = operator_new__(0xc);
  piVar8[1] = param_8;
  piVar8[2] = param_9;
  *piVar8 = param_7;
  fVar77 = ceilf(fVar77 * fVar68);
  iVar71 = (uint)(0.0 < fVar77) * (int)fVar77;
  fVar77 = ceilf(fVar78 * fVar67);
  iVar72 = (uint)(0.0 < fVar77) * (int)fVar77;
  piVar9 = operator_new__(0xc);
  fVar77 = 1.0 / fVar68;
  fVar78 = 1.0 / fVar67;
  if (0x1ffffffe < (uint)(param_15 * iVar71)) goto LAB_0019c478;
  pvVar10 = operator_new__(param_15 * iVar71 * 4);
  piVar9[1] = iVar71;
  *piVar9 = (int)pvVar10;
  piVar9[2] = param_15;
  piVar11 = operator_new__(0xc);
  pvVar10 = operator_new__(iVar72 * iVar71);
  uVar63 = uVar63 & 0xfffffff;
  *piVar11 = (int)pvVar10;
  piVar11[1] = iVar71;
  piVar11[2] = iVar72;
  if (fVar68 < 1.0) {
    fVar79 = ceilf(fVar77 * 0.6 * 3.7169223);
    iVar71 = (uint)(0.0 < fVar79) * (int)fVar79;
    uVar34 = iVar71 * 2 + 1;
  }
  else {
    uVar34 = 7;
    iVar71 = 3;
  }
  uVar63 = uVar63 & 0xfffffff;
  if (1.0 <= fVar67) {
    uVar45 = 7;
    iVar72 = 3;
  }
  else {
    fVar79 = ceilf(fVar78 * 0.6 * 3.7169223);
    iVar72 = (uint)(0.0 < fVar79) * (int)fVar79;
    uVar45 = iVar72 * 2 + 1;
  }
  puVar12 = operator_new__(0x10);
  puVar12[2] = uVar34;
  *puVar12 = 0;
  puVar12[1] = 1;
  if (0x1ffffffe < uVar34) goto LAB_0019c478;
  pvVar10 = operator_new__(uVar34 << 2);
  puVar12[3] = pvVar10;
  puVar13 = operator_new__(0x10);
  puVar13[1] = 1;
  *puVar13 = 0;
  puVar13[2] = uVar45;
  if (0x1ffffffe < uVar45) goto LAB_0019c478;
  iVar35 = param_14 * 2;
  iVar48 = param_15 * 2;
  pvVar10 = operator_new__(uVar45 << 2);
  puVar13[3] = pvVar10;
  if (piVar9[1] != 0) {
    VectorUnsignedToFloat(iVar71,(byte)(uVar63 >> 0x16) & 3);
    local_130 = 0;
    do {
      fVar79 = (float)VectorUnsignedToFloat(local_130,(byte)(uVar63 >> 0x16) & 3);
      fVar79 = floorf(fVar79 * fVar77 + 0.5);
      VectorSignedToFloat((int)fVar79,(byte)(uVar63 >> 0x16) & 3);
      FUN_0019a98c(puVar12);
      iVar28 = piVar9[2];
      if (iVar28 == 0) {
        local_128 = (short *)piVar9[1];
      }
      else {
        iVar29 = piVar8[1];
        iVar55 = 0;
        iVar49 = (int)fVar79 - iVar71;
        local_128 = (short *)piVar9[1];
        iVar57 = iVar29 * param_13;
        iVar14 = puVar12[2];
        pfVar51 = (float *)(*piVar9 + local_130 * 4);
        do {
          if (iVar14 == 0) {
            fVar79 = 0.0;
          }
          else {
            fVar79 = 0.0;
            pfVar21 = (float *)puVar12[3];
            iVar24 = iVar49;
            iVar44 = iVar49;
            do {
              for (; iVar24 < 0; iVar24 = iVar24 + iVar35) {
              }
              for (iVar30 = iVar24; iVar35 <= iVar30; iVar30 = iVar30 + param_14 * -2) {
              }
              fVar69 = *pfVar21;
              pfVar21 = pfVar21 + 1;
              if (param_14 <= iVar30) {
                iVar30 = (iVar35 + -1) - iVar30;
              }
              iVar24 = iVar44 + 1;
              fVar73 = (float)VectorSignedToFloat((uint)*(byte *)(iVar30 + *piVar8 + iVar57 +
                                                                 param_12),
                                                  (byte)(uVar63 >> 0x16) & 3);
              fVar79 = fVar79 + fVar73 * fVar69;
              iVar44 = iVar24;
            } while (iVar14 + iVar49 != iVar24);
          }
          iVar55 = iVar55 + 1;
          *pfVar51 = fVar79;
          iVar57 = iVar57 + iVar29;
          pfVar51 = pfVar51 + (int)local_128;
        } while (iVar55 != iVar28);
      }
      local_130 = local_130 + 1;
    } while (local_130 < local_128);
  }
  if (piVar11[2] != 0) {
    VectorUnsignedToFloat(iVar72,(byte)(uVar63 >> 0x16) & 3);
    local_13c = (float *)0x0;
    do {
      fVar79 = (float)VectorUnsignedToFloat(local_13c,(byte)(uVar63 >> 0x16) & 3);
      fVar79 = floorf(fVar79 * fVar78 + 0.5);
      VectorSignedToFloat((int)fVar79,(byte)(uVar63 >> 0x16) & 3);
      FUN_0019a98c(puVar13);
      uVar34 = piVar11[1];
      if (uVar34 != 0) {
        uVar45 = 0;
        iVar71 = (int)fVar79 - iVar72;
        do {
          cVar7 = '\0';
          if (puVar13[2] != 0) {
            pfVar51 = (float *)puVar13[3];
            fVar79 = 0.0;
            iVar35 = iVar71;
            iVar28 = iVar71;
            do {
              for (; iVar35 < 0; iVar35 = iVar35 + iVar48) {
              }
              for (iVar14 = iVar35; iVar48 <= iVar14; iVar14 = iVar14 + param_15 * -2) {
              }
              fVar69 = *pfVar51;
              pfVar51 = pfVar51 + 1;
              if (param_15 <= iVar14) {
                iVar14 = (iVar48 + -1) - iVar14;
              }
              iVar35 = iVar28 + 1;
              fVar79 = fVar79 + fVar69 * *(float *)(*piVar9 + (piVar9[1] * iVar14 + uVar45) * 4);
              iVar28 = iVar35;
            } while (puVar13[2] + iVar71 != iVar35);
            cVar7 = (0.0 < fVar79 + 0.5) * (char)(int)(fVar79 + 0.5);
          }
          *(char *)(uVar34 * (int)local_13c + *piVar11 + uVar45) = cVar7;
          uVar45 = uVar45 + 1;
          uVar34 = piVar11[1];
        } while (uVar45 < uVar34);
      }
      local_13c = (float *)((int)local_13c + 1);
    } while (local_13c < (uint)piVar11[2]);
  }
  if ((void *)puVar12[3] != (void *)0x0) {
    operator_delete__((void *)puVar12[3]);
  }
  operator_delete__(puVar12);
  if ((void *)puVar13[3] != (void *)0x0) {
    operator_delete__((void *)puVar13[3]);
  }
  operator_delete__(puVar13);
  if ((void *)*piVar9 != (void *)0x0) {
    operator_delete__((void *)*piVar9);
  }
  operator_delete__(piVar9);
  iVar72 = piVar11[1];
  iVar71 = piVar11[2];
  param_16[1] = *param_16;
  pcVar15 = operator_new__(iVar71 * iVar72);
  iVar72 = piVar11[1];
  iVar71 = piVar11[2];
  pbVar25 = (byte *)*piVar11;
  uVar34 = iVar71 * iVar72;
  if (0x3ffffffc < uVar34) goto LAB_0019c478;
  uVar45 = uVar34 * 2;
  __s = operator_new__(uVar45);
  if (uVar34 == 0) {
    if (1 < iVar71 + -1) goto LAB_0019b55c;
    local_134 = operator_new__(0);
  }
  else {
    memset(__s,0,uVar45);
    if (iVar71 + -1 < 2) {
      local_134 = operator_new__(uVar45);
      memset(local_134,0,uVar45);
    }
    else {
LAB_0019b55c:
      local_140 = (float *)(iVar71 + -1);
      iVar35 = iVar72 + -1;
      if (iVar35 < 2) {
        local_134 = operator_new__(uVar45);
        if (uVar34 != 0) goto LAB_0019b5f0;
      }
      else {
        local_138 = 1;
        iVar48 = iVar72 * 2;
        pbVar17 = pbVar25;
        local_148 = (float *)__s;
        do {
          local_148 = (float *)((int)local_148 + iVar72 * 2);
          pbVar39 = pbVar17 + iVar48;
          pbVar26 = pbVar39;
          pbVar16 = pbVar39 + -iVar72;
          pbVar46 = pbVar17 + 2;
          pfVar51 = local_148;
          pbVar58 = pbVar17;
          do {
            pbVar47 = pbVar46 + 1;
            pfVar51 = (float *)((int)pfVar51 + 2);
            *(ushort *)pfVar51 =
                 ((((ushort)*pbVar46 + (ushort)pbVar26[2]) - (ushort)*pbVar58) - (ushort)*pbVar26) +
                 ((ushort)pbVar16[2] - (ushort)*pbVar16) * 2;
            pbVar26 = pbVar26 + 1;
            pbVar16 = pbVar16 + 1;
            pbVar46 = pbVar47;
            pbVar58 = pbVar58 + 1;
          } while (pbVar47 != pbVar17 + iVar72);
          local_138 = local_138 + 1;
          pbVar17 = pbVar39 + -iVar72;
        } while ((float *)local_138 != local_140);
        local_134 = operator_new__(uVar45);
        if (uVar34 != 0) {
LAB_0019b5f0:
          memset(local_134,0,uVar45);
          if (iVar35 < 2) goto LAB_0019b65e;
          iVar48 = iVar72 << 1;
        }
        iVar28 = 1;
        psVar56 = local_134;
        do {
          psVar56 = (short *)((int)psVar56 + iVar48);
          pbVar17 = pbVar25 + iVar48;
          psVar38 = psVar56;
          pbVar26 = pbVar25;
          do {
            pbVar16 = pbVar17 + 1;
            psVar38 = psVar38 + 1;
            *psVar38 = ((((ushort)pbVar17[2] - (ushort)*pbVar26) + (ushort)*pbVar17 +
                        (ushort)*pbVar16 * 2) - (ushort)pbVar26[2]) + (ushort)pbVar26[1] * -2;
            pbVar17 = pbVar16;
            pbVar26 = pbVar26 + 1;
          } while (pbVar25 + iVar35 + iVar48 + -1 != pbVar16);
          iVar28 = iVar28 + 1;
          pbVar25 = pbVar25 + iVar48 + -iVar72;
        } while (iVar28 < (int)local_140);
      }
    }
  }
LAB_0019b65e:
  __n = iVar72 + 2;
  fVar79 = floorf(param_1);
  fVar69 = floorf(param_2);
  pfVar21 = operator_new__(__n * (iVar71 + 2) + __n * 0xc);
  pfVar51 = pfVar21 + __n;
  local_88[2] = pfVar51 + __n;
  pfVar19 = local_88[2] + __n;
  local_88[0] = pfVar21;
  local_88[1] = pfVar51;
  memset(pfVar21,0,__n * 4);
  memset(pfVar19,1,__n);
  memset((void *)(iVar71 * __n + __n + (int)pfVar19),1,__n);
  if ((int)uVar34 < 0x280a) {
    uVar34 = 0x1000;
    local_13c = (float *)0x400;
  }
  else {
    local_13c = (float *)((int)uVar34 / 10);
    uVar34 = (int)local_13c * 4;
  }
  local_78 = (float *)0x0;
  local_74 = (float *)0x0;
  local_70 = (float *)0x0;
  local_108 = operator_new(uVar34);
  local_70 = (float *)(uVar34 + (int)local_108);
  local_78 = local_108;
  memset(local_108,0,(int)local_13c * 4);
  local_74 = local_108 + (int)local_13c;
  if (-1 < iVar71) {
    local_12c = (char *)0x0;
    bVar62 = SBORROW4(iVar72,-0x7ffffff9);
    iVar35 = iVar72 + 0x7ffffff9;
    bVar61 = iVar72 == -0x7ffffff9;
    if (-0x7ffffffa < iVar72) {
      bVar62 = SBORROW4(iVar72,8);
      iVar35 = iVar72 + -8;
      bVar61 = iVar72 == 8;
    }
    local_11c = (undefined1 *)((int)pfVar19 + 1);
    local_128 = local_134;
    local_140 = local_108;
    local_120 = __s;
    do {
      if ((int)local_12c < iVar71) {
        if (0 < iVar72) {
          if (bVar61 || iVar35 < 0 != bVar62) {
            iVar48 = 0;
          }
          else {
            iVar48 = 0;
            psVar56 = local_120 + 0xe;
            psVar38 = local_128;
            pfVar20 = pfVar51 + 0xf;
            do {
              iVar28 = (int)psVar56[-0xe];
              iVar14 = (int)*psVar38;
              iVar55 = iVar48 + 9;
              iVar29 = (int)psVar38[1];
              iVar48 = iVar48 + 8;
              iVar49 = (int)psVar56[-0xd];
              if (iVar28 < 0) {
                iVar28 = -iVar28;
              }
              iVar57 = (int)psVar38[2];
              if (iVar14 < 0) {
                iVar14 = -iVar14;
              }
              iVar24 = (int)psVar56[-0xc];
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              iVar44 = (int)psVar38[4];
              if (iVar49 < 0) {
                iVar49 = -iVar49;
              }
              if (iVar57 < 0) {
                iVar57 = -iVar57;
              }
              if (iVar24 < 0) {
                iVar24 = -iVar24;
              }
              iVar30 = (int)psVar38[3];
              iVar33 = (int)psVar56[-0xb];
              HintPreloadData(psVar56);
              pfVar20[-0xe] = (float)(iVar28 + iVar14);
              if (iVar30 < 0) {
                iVar30 = -iVar30;
              }
              if (iVar33 < 0) {
                iVar33 = -iVar33;
              }
              sVar3 = psVar56[-10];
              pfVar20[-0xd] = (float)(iVar49 + iVar29);
              if (iVar44 < 0) {
                iVar44 = -iVar44;
              }
              iVar28 = (int)psVar38[5];
              pfVar20[-0xc] = (float)(iVar24 + iVar57);
              uVar34 = (int)sVar3 >> 0x1f;
              iVar29 = (int)psVar56[-7];
              HintPreloadData(pfVar20);
              iVar14 = (int)psVar38[6];
              if (iVar28 < 0) {
                iVar28 = -iVar28;
              }
              sVar4 = psVar56[-9];
              pfVar20[-0xb] = (float)(iVar33 + iVar30);
              if (iVar14 < 0) {
                iVar14 = -iVar14;
              }
              uVar45 = (int)sVar4 >> 0x1f;
              iVar49 = (int)psVar56[-8];
              iVar57 = (int)psVar38[7];
              pfVar20[-10] = (float)(iVar44 + (((int)sVar3 ^ uVar34) - uVar34));
              if (iVar49 < 0) {
                iVar49 = -iVar49;
              }
              pfVar20[-9] = (float)(iVar28 + (((int)sVar4 ^ uVar45) - uVar45));
              if (iVar57 < 0) {
                iVar57 = -iVar57;
              }
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              pfVar20[-8] = (float)(iVar49 + iVar14);
              pfVar20[-7] = (float)(iVar57 + iVar29);
              psVar56 = psVar56 + 8;
              psVar38 = psVar38 + 8;
              pfVar20 = pfVar20 + 8;
            } while (iVar55 < iVar72 + -7);
          }
          iVar28 = (int)local_128 + (iVar48 * 2 - (int)local_134);
          pfVar20 = pfVar51 + iVar48;
          psVar56 = (short *)((int)__s + iVar28);
          psVar38 = (short *)(iVar28 + (int)local_134);
          do {
            iVar28 = (int)*psVar56;
            iVar48 = iVar48 + 1;
            iVar14 = (int)*psVar38;
            if (iVar28 < 0) {
              iVar28 = -iVar28;
            }
            if (iVar14 < 0) {
              iVar14 = -iVar14;
            }
            pfVar20 = pfVar20 + 1;
            *pfVar20 = (float)(iVar14 + iVar28);
            psVar56 = psVar56 + 1;
            psVar38 = psVar38 + 1;
          } while (iVar48 < iVar72);
        }
        pfVar51[iVar72 + 1] = 0.0;
        *pfVar51 = 0.0;
      }
      else {
        memset(pfVar51,0,__n * 4);
      }
      pfVar31 = local_88[2];
      pfVar20 = local_88[1];
      pfVar51 = local_88[0];
      if (local_12c == (char *)0x0) {
        if (iVar71 < 1) goto LAB_0019c2ac;
        local_12c = (char *)0x1;
      }
      else {
        local_11c[iVar72] = 1;
        local_11c[-1] = 1;
        iVar28 = (int)local_88[0] - (int)local_88[1];
        iVar48 = (int)local_88[2] - (int)local_88[1] >> 2;
        if ((int)local_13c < iVar72 + ((int)local_108 - (int)local_140 >> 2)) {
          local_13c = (float *)(((int)local_13c * 3) / 2);
          uVar34 = (int)local_74 - (int)local_78 >> 2;
          if (uVar34 < local_13c) {
            FUN_0019aad4(&local_78,(int)local_13c - uVar34);
          }
          else if (local_13c < uVar34) {
            local_74 = local_78 + (int)local_13c;
          }
          local_108 = (float *)((int)local_78 + ((int)local_108 - (int)local_140));
          local_140 = local_78;
        }
        if (0 < iVar72) {
          iVar28 = (iVar28 >> 2) - iVar48;
          iVar14 = iVar72 + iVar48;
          pfVar31 = pfVar20 + iVar48 + 1;
          bVar60 = 0;
          puVar43 = (ushort *)(local_120 + -iVar72);
          puVar40 = (ushort *)(local_128 + -iVar72);
          puVar18 = local_11c;
          pfVar51 = pfVar20;
          do {
            fVar73 = pfVar51[1];
            if ((int)fVar79 < (int)fVar73) {
              uVar1 = *puVar43;
              uVar2 = *puVar40;
              uVar34 = (int)(short)uVar1 >> 0x1f;
              iVar49 = ((int)(short)uVar1 ^ uVar34) - uVar34;
              uVar34 = (int)(short)uVar2 >> 0x1f;
              iVar29 = (((int)(short)uVar2 ^ uVar34) - uVar34) * 0x8000;
              if (iVar29 < iVar49 * 0x3505) {
                if (((int)*pfVar51 < (int)fVar73) && ((int)pfVar51[2] <= (int)fVar73))
                goto LAB_0019b816;
                goto LAB_0019b86c;
              }
              if (iVar29 <= iVar49 * 0x13505) {
                if ((short)(uVar1 ^ uVar2) < 0) {
                  iVar29 = -1;
                }
                else {
                  iVar29 = 1;
                }
                if (((int)pfVar20[((iVar28 + iVar48) - iVar29) + 1] < (int)fVar73) &&
                   ((int)pfVar20[iVar29 + iVar48 + 1] < (int)fVar73)) goto LAB_0019b816;
                goto LAB_0019b86c;
              }
              if (((int)fVar73 <= (int)pfVar31[iVar28]) || ((int)fVar73 < (int)*pfVar31))
              goto LAB_0019b86c;
LAB_0019b816:
              bVar6 = (bool)(bVar60 ^ 1);
              if ((int)fVar73 <= (int)fVar69) {
                bVar6 = false;
              }
              if ((!bVar6) || (puVar18[-2 - iVar72] == '\x02')) {
                *puVar18 = 0;
              }
              else {
                *puVar18 = 2;
                bVar60 = 1;
                *local_108 = (float)puVar18;
                local_108 = local_108 + 1;
              }
            }
            else {
LAB_0019b86c:
              bVar60 = 0;
              *puVar18 = 1;
            }
            iVar48 = iVar48 + 1;
            pfVar51 = pfVar51 + 1;
            puVar18 = puVar18 + 1;
            pfVar31 = pfVar31 + 1;
            puVar43 = puVar43 + 1;
            puVar40 = puVar40 + 1;
          } while (iVar14 != iVar48);
          pfVar20 = local_88[1];
          pfVar31 = local_88[2];
          pfVar51 = local_88[0];
        }
        local_12c = (char *)((int)local_12c + 1);
        local_88[0] = pfVar20;
        local_88[1] = pfVar31;
        local_88[2] = pfVar51;
        if (iVar71 < (int)local_12c) goto LAB_0019c2ac;
      }
      local_11c = local_11c + __n;
      local_120 = local_120 + iVar72;
      local_128 = local_128 + iVar72;
      pfVar51 = local_88[2];
    } while( true );
  }
LAB_0019b9a2:
  operator_delete__(__s);
  operator_delete__(local_134);
  operator_delete__(pfVar21);
  uVar34 = 0;
  if (local_78 != (float *)0x0) {
    operator_delete(local_78);
    uVar34 = extraout_r0;
  }
  if (param_11 == (float *)0x0) {
    iVar71 = piVar11[1];
    iVar72 = piVar11[2];
    local_88[0] = param_11;
    local_88[1] = param_11;
    local_88[2] = param_11;
    dVar65 = round(((double)param_6 - (double)param_5) / (double)param_4);
    uVar34 = (uint)(longlong)dVar65;
    fVar79 = (float)VectorSignedToFloat((iVar71 + iVar72) * 2 + 1,(byte)(uVar63 >> 0x16) & 3);
    fVar79 = roundf(fVar79 / param_3);
    iVar48 = (int)fVar79;
    local_78 = param_11;
    local_74 = param_11;
    local_70 = param_11;
    iVar35 = iVar48 + 2;
    uVar45 = iVar35 * (uVar34 + 2);
    if (0x1ffffffe < uVar45) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    pvVar10 = operator_new__(uVar45 * 4);
    if (0x1ffffffe < uVar34) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    pfVar51 = operator_new__(uVar34 << 2);
    pfVar21 = operator_new__(uVar34 << 2);
    memset(pvVar10,0,uVar45 * 4);
    if (uVar34 != 0) {
      dVar65 = (double)(1.0 / param_3);
      if ((int)uVar34 < 9) {
        iVar28 = 0;
        fVar79 = param_5;
      }
      else {
        iVar28 = 0;
        pfVar19 = pfVar51;
        pfVar20 = pfVar21;
        fVar79 = param_5;
        do {
          HintPreloadData(pfVar19 + 8);
          sincos((double)fVar79,&local_a0,&local_a8);
          iVar28 = iVar28 + 8;
          HintPreloadData(pfVar20 + 8);
          *pfVar20 = (float)(local_a8 * dVar65);
          *pfVar19 = (float)(local_a0 * dVar65);
          sincos((double)(param_4 + fVar79),&local_a0,&local_a8);
          fVar79 = param_4 + param_4 + fVar79;
          pfVar20[1] = (float)(local_a8 * dVar65);
          pfVar19[1] = (float)(local_a0 * dVar65);
          sincos((double)fVar79,&local_a0,&local_a8);
          fVar79 = param_4 + fVar79;
          pfVar20[2] = (float)(local_a8 * dVar65);
          pfVar19[2] = (float)(local_a0 * dVar65);
          sincos((double)fVar79,&local_a0,&local_a8);
          fVar79 = param_4 + fVar79;
          pfVar20[3] = (float)(local_a8 * dVar65);
          pfVar19[3] = (float)(local_a0 * dVar65);
          sincos((double)fVar79,&local_a0,&local_a8);
          fVar79 = param_4 + fVar79;
          pfVar20[4] = (float)(local_a8 * dVar65);
          pfVar19[4] = (float)(local_a0 * dVar65);
          sincos((double)fVar79,&local_a0,&local_a8);
          fVar79 = param_4 + fVar79;
          pfVar20[5] = (float)(local_a8 * dVar65);
          pfVar19[5] = (float)(local_a0 * dVar65);
          sincos((double)fVar79,&local_a0,&local_a8);
          fVar79 = param_4 + fVar79;
          pfVar20[6] = (float)(local_a8 * dVar65);
          pfVar19[6] = (float)(local_a0 * dVar65);
          sincos((double)fVar79,&local_a0,&local_a8);
          fVar79 = param_4 + fVar79;
          pfVar20[7] = (float)(local_a8 * dVar65);
          pfVar19[7] = (float)(local_a0 * dVar65);
          pfVar19 = pfVar19 + 8;
          pfVar20 = pfVar20 + 8;
        } while ((uVar34 - 9 & 0xfffffff8) + 8 != iVar28);
      }
      pfVar20 = pfVar51 + iVar28;
      pfVar19 = pfVar21 + iVar28;
      do {
        iVar28 = iVar28 + 1;
        sincos((double)fVar79,&local_a0,&local_a8);
        fVar79 = fVar79 + param_4;
        *pfVar19 = (float)(local_a8 * dVar65);
        pfVar19 = pfVar19 + 1;
        *pfVar20 = (float)(local_a0 * dVar65);
        pfVar20 = pfVar20 + 1;
      } while (iVar28 < (int)uVar34);
    }
    if ((0 < iVar72) && (iVar28 = (iVar48 + -1) / 2, 0 < iVar71)) {
      iVar14 = iVar35 * 4;
      local_118 = (float *)0x0;
      local_110 = pcVar15;
      do {
        local_12c = local_110;
        local_13c = (float *)0x0;
        do {
          if ((*local_12c != '\0') && (uVar34 != 0)) {
            fVar79 = (float)VectorSignedToFloat(local_13c,(byte)(uVar63 >> 0x16) & 3);
            fVar69 = (float)VectorSignedToFloat(local_118,(byte)(uVar63 >> 0x16) & 3);
            if ((int)uVar34 < 9) {
              iVar29 = 0;
            }
            else {
              iVar29 = 0;
              pfVar20 = pfVar21 + 7;
              pfVar19 = pfVar51 + 7;
              iVar49 = iVar35;
              iVar55 = iVar14;
              do {
                iVar29 = iVar29 + 8;
                HintPreloadData(pfVar19);
                HintPreloadData(pfVar20);
                fVar73 = roundf(fVar69 * pfVar19[-7] + fVar79 * pfVar20[-7]);
                fVar76 = pfVar19[-6];
                fVar64 = pfVar20[-6];
                iVar57 = (int)fVar73 + iVar28 + iVar49 + 1;
                *(int *)((int)pvVar10 + iVar57 * 4) = *(int *)((int)pvVar10 + iVar57 * 4) + 1;
                fVar73 = roundf(fVar69 * fVar76 + fVar79 * fVar64);
                fVar76 = pfVar20[-5];
                fVar64 = pfVar19[-5];
                iVar57 = (int)fVar73 + iVar28 + iVar35 + iVar49 + 1;
                *(int *)((int)pvVar10 + iVar57 * 4) = *(int *)((int)pvVar10 + iVar57 * 4) + 1;
                fVar73 = roundf(fVar79 * fVar76 + fVar69 * fVar64);
                fVar76 = pfVar20[-4];
                fVar64 = pfVar19[-4];
                iVar57 = (int)fVar73 + iVar28 + iVar35 * 2 + iVar49 + 1;
                *(int *)((int)pvVar10 + iVar57 * 4) = *(int *)((int)pvVar10 + iVar57 * 4) + 1;
                fVar73 = roundf(fVar79 * fVar76 + fVar69 * fVar64);
                fVar76 = pfVar20[-3];
                fVar64 = pfVar19[-3];
                iVar57 = (int)fVar73 + iVar28 + iVar55 + 1;
                *(int *)((int)pvVar10 + iVar57 * 4) = *(int *)((int)pvVar10 + iVar57 * 4) + 1;
                fVar73 = roundf(fVar79 * fVar76 + fVar69 * fVar64);
                iVar57 = iVar14 + iVar49;
                fVar76 = pfVar20[-2];
                fVar64 = pfVar19[-2];
                iVar49 = iVar49 + iVar35 * 8;
                iVar57 = (int)fVar73 + iVar28 + iVar57 + 1;
                *(int *)((int)pvVar10 + iVar57 * 4) = *(int *)((int)pvVar10 + iVar57 * 4) + 1;
                fVar73 = roundf(fVar79 * fVar76 + fVar69 * fVar64);
                fVar76 = pfVar20[-1];
                fVar64 = pfVar19[-1];
                iVar57 = (int)fVar73 + iVar28 + iVar35 * 2 + iVar55 + 1;
                *(int *)((int)pvVar10 + iVar57 * 4) = *(int *)((int)pvVar10 + iVar57 * 4) + 1;
                fVar73 = roundf(fVar79 * fVar76 + fVar69 * fVar64);
                fVar76 = *pfVar19;
                iVar57 = (int)fVar73 + iVar28 + iVar35 * 3 + iVar55 + 1;
                *(int *)((int)pvVar10 + iVar57 * 4) = *(int *)((int)pvVar10 + iVar57 * 4) + 1;
                fVar73 = *pfVar20;
                pfVar20 = pfVar20 + 8;
                fVar73 = roundf(fVar79 * fVar73 + fVar69 * fVar76);
                iVar57 = iVar14 + iVar55;
                iVar55 = iVar55 + iVar35 * 8;
                iVar57 = iVar57 + (int)fVar73 + iVar28 + 1;
                *(int *)((int)pvVar10 + iVar57 * 4) = *(int *)((int)pvVar10 + iVar57 * 4) + 1;
                pfVar19 = pfVar19 + 8;
              } while ((uVar34 - 9 & 0xfffffff8) + 8 != iVar29);
            }
            iVar55 = iVar29 + 1;
            iVar49 = iVar35 * iVar55;
            pfVar20 = pfVar21 + iVar29;
            pfVar19 = pfVar51 + iVar29;
            while( true ) {
              fVar73 = *pfVar19;
              pfVar19 = pfVar19 + 1;
              fVar76 = *pfVar20;
              pfVar20 = pfVar20 + 1;
              fVar73 = roundf(fVar69 * fVar73 + fVar76 * fVar79);
              iVar29 = (int)fVar73 + iVar28 + iVar49;
              iVar49 = iVar49 + iVar35;
              iVar29 = iVar29 + 1;
              *(int *)((int)pvVar10 + iVar29 * 4) = *(int *)((int)pvVar10 + iVar29 * 4) + 1;
              if ((int)uVar34 <= iVar55) break;
              iVar55 = iVar55 + 1;
            }
          }
          local_13c = (float *)((int)local_13c + 1);
          local_12c = local_12c + 1;
        } while ((float *)iVar71 != local_13c);
        local_110 = local_110 + iVar71;
        local_118 = (float *)((int)local_118 + 1);
      } while ((float *)iVar72 != local_118);
    }
    pfVar19 = local_74;
    if (0 < iVar48) {
      local_140 = (float *)(iVar48 + 3);
      local_144 = (float *)((int)pvVar10 + iVar35 * 4);
      do {
        if (uVar34 != 0) {
          uVar45 = 0;
          pfVar20 = local_144;
          pfVar31 = local_140;
          do {
            iVar28 = (int)pfVar20[1];
            uVar45 = uVar45 + 1;
            HintPreloadData(pfVar20 + iVar35 * 4 + 1);
            local_94 = pfVar31;
            if ((((param_10 < iVar28) && ((int)*pfVar20 < iVar28)) && ((int)pfVar20[2] <= iVar28))
               && (((int)pfVar20[-1 - iVar48] < iVar28 && ((int)pfVar20[iVar48 + 3] <= iVar28)))) {
              if (local_70 == pfVar19) {
                FUN_0004f1b8(&local_78,&local_94);
                pfVar19 = local_74;
              }
              else {
                if (pfVar19 != (float *)0x0) {
                  *pfVar19 = (float)pfVar31;
                }
                local_74 = pfVar19 + 1;
                pfVar19 = local_74;
              }
            }
            pfVar31 = (float *)((int)pfVar31 + iVar35);
            pfVar20 = pfVar20 + iVar35;
          } while (uVar34 != uVar45);
        }
        local_144 = local_144 + 1;
        local_140 = (float *)((int)local_140 + 1);
      } while ((void *)(iVar48 * 2 + 3) != local_140);
    }
    pfVar20 = local_78;
    if (local_78 == pfVar19) {
      pfVar20 = pfVar19;
    }
    else {
      iVar28 = (int)pfVar19 - (int)local_78;
      FUN_0019ae40(local_78,pfVar19,(0x1f - LZCOUNT(iVar28 >> 2)) * 2,pvVar10);
      if (iVar28 < 0x44) {
        FUN_0019aca0(pfVar20,pfVar19,pvVar10);
      }
      else {
        pfVar31 = pfVar20 + 0x10;
        FUN_0019aca0(pfVar20,pfVar31,pvVar10);
        for (; pfVar31 != pfVar19; pfVar31 = pfVar31 + 1) {
          fVar79 = *pfVar31;
          pfVar20 = pfVar31;
          while( true ) {
            fVar69 = pfVar20[-1];
            iVar14 = *(int *)((int)pvVar10 + (int)fVar79 * 4);
            iVar28 = *(int *)((int)pvVar10 + (int)fVar69 * 4);
            if ((iVar14 <= iVar28) && ((int)fVar69 <= (int)fVar79 || iVar14 != iVar28)) break;
            *pfVar20 = fVar69;
            pfVar20 = pfVar20 + -1;
          }
          *pfVar20 = fVar79;
        }
      }
      pfVar19 = local_78;
      pfVar20 = local_74;
    }
    iVar28 = (int)pfVar20 - (int)pfVar19 >> 2;
    dVar65 = (double)VectorSignedToFloat(iVar35,(byte)(uVar63 >> 0x16) & 3);
    if (0 < iVar28) {
      iVar14 = 0;
      fVar79 = (float)VectorSignedFixedToFloat(iVar48 + -1,0x20,1);
      while( true ) {
        fVar69 = pfVar19[iVar14];
        dVar75 = (double)VectorSignedToFloat(fVar69,(byte)(uVar63 >> 0x16) & 3);
        dVar75 = floor(dVar75 * (1.0 / dVar65));
        fVar73 = (float)VectorSignedToFloat((int)(longlong)dVar75 + -1,(byte)(uVar63 >> 0x16) & 3);
        fVar69 = (float)VectorSignedToFloat(((int)fVar69 - (int)(longlong)dVar75 * iVar35) + -1,
                                            (byte)(uVar63 >> 0x16) & 3);
        local_90 = (undefined4 *)(param_5 + fVar73 * param_4);
        local_94 = (void *)((fVar69 - fVar79) * param_3);
        if (local_88[1] == local_88[2]) {
          FUN_0019aba0(local_88,&local_94);
        }
        else {
          if (local_88[1] != (float *)0x0) {
            *local_88[1] = (float)local_94;
            local_88[1][1] = (float)local_90;
          }
          local_88[1] = local_88[1] + 2;
        }
        iVar14 = iVar14 + 1;
        if (iVar28 == iVar14) break;
        pfVar19 = local_78;
      }
    }
    operator_delete__(pvVar10);
    operator_delete__(pfVar51);
    operator_delete__(pfVar21);
    if (local_78 != (float *)0x0) {
      operator_delete(local_78);
    }
    if ((uint)((int)local_88[1] - (int)local_88[0]) >> 3 != 0) {
      uVar34 = 0;
      dVar65 = (double)VectorSignedToFloat(iVar71 * iVar71 + iVar72 * iVar72,
                                           (byte)(uVar63 >> 0x16) & 3);
      do {
        pfVar51 = local_88[0] + uVar34 * 2;
        sincosf(pfVar51[1],&local_ac,&local_b0);
        fVar76 = local_ac;
        fVar73 = local_b0;
        fVar69 = *pfVar51;
        uVar63 = uVar63 & 0xfffffff;
        fVar79 = local_b0 * fVar69;
        fVar69 = local_ac * fVar69;
        if (dVar65 < 0.0) {
          sqrt(dVar65);
        }
        fVar64 = (float)SQRT(dVar65);
        puVar12 = (undefined4 *)param_16[1];
        local_78 = (float *)(fVar79 - fVar76 * fVar64);
        local_70 = (float *)(fVar79 + fVar76 * fVar64);
        local_74 = (float *)(fVar69 + fVar73 * fVar64);
        local_6c = fVar69 - fVar73 * fVar64;
        if (puVar12 == (undefined4 *)param_16[2]) {
          FUN_000faca4(param_16,&local_78);
        }
        else {
          if (puVar12 != (undefined4 *)0x0) {
            *puVar12 = local_78;
            puVar12[1] = local_74;
            puVar12[2] = local_70;
            puVar12[3] = local_6c;
          }
          param_16[1] = puVar12 + 4;
        }
        uVar34 = uVar34 + 1;
      } while (uVar34 < (uint)((int)local_88[1] - (int)local_88[0] >> 3));
    }
    uVar34 = 0;
    local_118 = local_88[0];
    local_88[1] = local_88[0];
    if (local_88[0] != (float *)0x0) {
LAB_0019c1b6:
      operator_delete(local_118);
      uVar34 = extraout_r0_00;
    }
  }
  else if (param_11 == (float *)0x1) {
    fVar79 = roundf(param_5);
    fVar69 = roundf(param_6);
    dVar75 = (double)param_4;
    pfVar51 = (float *)piVar11[1];
    pfVar21 = (float *)piVar11[2];
    dVar65 = round(3.141592653589793 / dVar75);
    iVar71 = (int)(longlong)dVar65;
    fVar73 = (float)VectorSignedToFloat(((int)pfVar51 + (int)pfVar21) * 2 + 1,
                                        (byte)(uVar63 >> 0x16) & 3);
    fVar73 = roundf(fVar73 / param_3);
    iVar72 = (int)fVar73;
    uVar34 = iVar72 * iVar71;
    if (0x1ffffffe < uVar34) {
LAB_0019c478:
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    pvVar10 = operator_new__(uVar34 * 4);
    if (uVar34 != 0) {
      memset(pvVar10,0,uVar34 * 4);
    }
    puVar18 = operator_new__((int)pfVar21 * (int)pfVar51);
    if (iVar71 << 1 == 0) {
      local_118 = (float *)0x0;
    }
    else {
      if (0x3fffffff < (uint)(iVar71 << 1)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      local_118 = operator_new(iVar71 << 3);
      memset(local_118,0,iVar71 << 3);
    }
    if (0 < iVar71) {
      dVar65 = (double)(1.0 / param_3);
      if (iVar71 < 5) {
        iVar35 = 0;
      }
      else {
        iVar35 = 0;
        pfVar19 = local_118 + 0xf;
        iVar48 = 1;
        do {
          dVar66 = (double)VectorSignedToFloat(iVar35,(byte)(uVar63 >> 0x16) & 3);
          HintPreloadData(pfVar19);
          sincos(dVar66 * dVar75,&local_a0,&local_a8);
          iVar28 = iVar48 + 4;
          dVar66 = (double)VectorSignedToFloat(iVar48,(byte)(uVar63 >> 0x16) & 3);
          pfVar19[-0xf] = (float)(local_a8 * dVar65);
          pfVar19[-0xe] = (float)(local_a0 * dVar65);
          sincos(dVar66 * dVar75,&local_a0,&local_a8);
          dVar66 = (double)VectorSignedToFloat(iVar35 + 2,(byte)(uVar63 >> 0x16) & 3);
          pfVar19[-0xd] = (float)(local_a8 * dVar65);
          pfVar19[-0xc] = (float)(local_a0 * dVar65);
          sincos(dVar66 * dVar75,&local_a0,&local_a8);
          iVar48 = iVar35 + 3;
          iVar35 = iVar35 + 4;
          dVar66 = (double)VectorSignedToFloat(iVar48,(byte)(uVar63 >> 0x16) & 3);
          pfVar19[-0xb] = (float)(local_a8 * dVar65);
          pfVar19[-10] = (float)(local_a0 * dVar65);
          sincos(dVar66 * dVar75,&local_a0,&local_a8);
          pfVar19[-9] = (float)(local_a8 * dVar65);
          pfVar19[-8] = (float)(local_a0 * dVar65);
          pfVar19 = pfVar19 + 8;
          iVar48 = iVar28;
        } while (iVar28 < iVar71 + -3);
      }
      pfVar19 = local_118 + iVar35 * 2;
      do {
        dVar66 = (double)VectorSignedToFloat(iVar35,(byte)(uVar63 >> 0x16) & 3);
        iVar35 = iVar35 + 1;
        sincos(dVar66 * dVar75,&local_a0,&local_a8);
        *pfVar19 = (float)(local_a8 * dVar65);
        pfVar19[1] = (float)(local_a0 * dVar65);
        pfVar19 = pfVar19 + 2;
      } while (iVar35 < iVar71);
    }
    local_94 = (void *)0x0;
    local_90 = (undefined4 *)0x0;
    local_8c = (undefined4 *)0x0;
    if (0 < (int)pfVar21) {
      local_104 = (float *)0x0;
      pcVar27 = pcVar15;
      puVar53 = puVar18;
      do {
        if (0 < (int)pfVar51) {
          pfVar19 = (float *)0x0;
          puVar41 = puVar53;
          pcVar22 = pcVar27;
LAB_0019bc34:
          do {
            pfVar20 = pfVar19;
            if (*pcVar22 == '\0') {
              *puVar41 = 0;
            }
            else {
              *puVar41 = 1;
              local_74 = local_104;
              local_78 = pfVar20;
              if (local_90 != local_8c) {
                if (local_90 != (undefined4 *)0x0) {
                  *local_90 = pfVar20;
                  local_90[1] = local_104;
                }
                local_90 = local_90 + 2;
                puVar41 = puVar41 + 1;
                pfVar19 = (float *)((int)pfVar20 + 1);
                pcVar22 = pcVar22 + 1;
                if (pfVar51 == (float *)((int)pfVar20 + 1)) break;
                goto LAB_0019bc34;
              }
              FUN_0019ac20(&local_94,&local_78);
            }
            puVar41 = puVar41 + 1;
            pfVar19 = (float *)((int)pfVar20 + 1);
            pcVar22 = pcVar22 + 1;
          } while (pfVar51 != (float *)((int)pfVar20 + 1));
        }
        local_104 = (float *)((int)local_104 + 1);
        pcVar27 = pcVar27 + (int)pfVar51;
        puVar53 = puVar53 + (int)pfVar51;
      } while (pfVar21 != local_104);
      local_c0 = (int)local_90 - (int)local_94 >> 3;
      if (0 < local_c0) {
        local_cc = local_c0 + -1;
        local_d4 = local_cc * 8;
        iVar48 = iVar72 * 4;
        iVar35 = (iVar72 + -1) / 2;
        iVar28 = iVar72 * 8;
        iVar14 = param_10 + -1;
        do {
          iVar29 = rand();
          pvVar52 = local_94;
          __aeabi_idivmod(iVar29,local_c0);
          local_ec = *(float **)((int)pvVar52 + extraout_r1 * 8);
          puVar12 = (undefined4 *)((int)pvVar52 + extraout_r1 * 8);
          uVar23 = ((undefined4 *)((int)pvVar52 + local_d4))[1];
          local_c0 = local_cc;
          local_e8 = (float *)puVar12[1];
          *puVar12 = *(undefined4 *)((int)pvVar52 + local_d4);
          puVar12[1] = uVar23;
          local_140 = (float *)((int)local_e8 * (int)pfVar51);
          if (puVar18[(int)((int)local_140 + (int)local_ec)] != '\0') {
            iVar29 = iVar14;
            if (iVar71 < 1) {
              iVar49 = 0;
            }
            else {
              fVar73 = (float)VectorSignedToFloat(local_ec,(byte)(uVar63 >> 0x16) & 3);
              fVar76 = (float)VectorSignedToFloat(local_e8,(byte)(uVar63 >> 0x16) & 3);
              if (iVar71 < 5) {
                iVar49 = 0;
                iVar55 = 0;
                pvVar52 = pvVar10;
              }
              else {
                iVar55 = 0;
                iVar49 = 0;
                pfVar21 = local_118 + 0xd;
                pvVar37 = pvVar10;
                pvVar54 = (void *)((int)pvVar10 + iVar48);
                do {
                  HintPreloadData(pfVar21);
                  fVar64 = roundf(fVar76 * pfVar21[-0xc] + fVar73 * pfVar21[-0xd]);
                  fVar74 = pfVar21[-0xb];
                  fVar70 = pfVar21[-10];
                  iVar57 = *(int *)((int)pvVar37 + ((int)fVar64 + iVar35) * 4) + 1;
                  if (iVar29 < iVar57) {
                    iVar49 = iVar55;
                  }
                  *(int *)((int)pvVar37 + ((int)fVar64 + iVar35) * 4) = iVar57;
                  if (iVar29 < iVar57) {
                    iVar29 = iVar57;
                  }
                  fVar64 = roundf(fVar73 * fVar74 + fVar76 * fVar70);
                  fVar74 = pfVar21[-9];
                  fVar70 = pfVar21[-8];
                  pvVar52 = (void *)((int)pvVar37 + iVar72 * 0x10);
                  iVar57 = *(int *)((int)pvVar54 + ((int)fVar64 + iVar35) * 4) + 1;
                  if (iVar29 < iVar57) {
                    iVar49 = iVar55 + 1;
                  }
                  *(int *)((int)pvVar54 + ((int)fVar64 + iVar35) * 4) = iVar57;
                  if (iVar29 < iVar57) {
                    iVar29 = iVar57;
                  }
                  fVar64 = roundf(fVar73 * fVar74 + fVar76 * fVar70);
                  fVar74 = pfVar21[-7];
                  fVar70 = pfVar21[-6];
                  iVar57 = *(int *)((int)pvVar37 + ((int)fVar64 + iVar35) * 4 + iVar28) + 1;
                  if (iVar29 < iVar57) {
                    iVar49 = iVar55 + 2;
                  }
                  *(int *)((int)pvVar37 + ((int)fVar64 + iVar35) * 4 + iVar28) = iVar57;
                  if (iVar29 < iVar57) {
                    iVar29 = iVar57;
                  }
                  fVar64 = roundf(fVar73 * fVar74 + fVar76 * fVar70);
                  iVar24 = iVar55 + 3;
                  iVar55 = iVar55 + 4;
                  iVar57 = *(int *)((int)pvVar54 + ((int)fVar64 + iVar35) * 4 + iVar28) + 1;
                  if (iVar29 < iVar57) {
                    iVar29 = iVar57;
                    iVar49 = iVar24;
                  }
                  *(int *)((int)pvVar54 + ((int)fVar64 + iVar35) * 4 + iVar28) = iVar57;
                  pfVar21 = pfVar21 + 8;
                  pvVar37 = pvVar52;
                  pvVar54 = (void *)((int)pvVar54 + iVar72 * 0x10);
                } while ((iVar71 - 5U & 0xfffffffc) + 4 != iVar55);
              }
              pfVar21 = local_118 + iVar55 * 2;
              do {
                pfVar19 = pfVar21 + 1;
                fVar64 = *pfVar21;
                pfVar21 = pfVar21 + 2;
                fVar64 = roundf(fVar73 * fVar64 + fVar76 * *pfVar19);
                iVar57 = *(int *)((int)pvVar52 + ((int)fVar64 + iVar35) * 4) + 1;
                if (iVar29 < iVar57) {
                  iVar29 = iVar57;
                  iVar49 = iVar55;
                }
                iVar55 = iVar55 + 1;
                *(int *)((int)pvVar52 + ((int)fVar64 + iVar35) * 4) = iVar57;
                pvVar52 = (void *)((int)pvVar52 + iVar48);
              } while (iVar55 < iVar71);
            }
            if (param_10 <= iVar29) {
              fVar76 = (local_118 + iVar49 * 2)[1];
              fVar73 = local_118[iVar49 * 2];
              uVar63 = uVar63 & 0xfffffff;
              if (ABS(fVar76) <= ABS(fVar73)) {
                uVar34 = uVar63 | (uint)(fVar73 < 0.0) << 0x1f | (uint)(fVar73 == 0.0) << 0x1e;
                uVar63 = uVar34 | (uint)NAN(fVar73) << 0x1c;
                bVar60 = (byte)(uVar34 >> 0x18);
                bVar59 = bVar60 >> 7;
                bVar62 = (bool)(bVar60 >> 6 & 1);
                bVar60 = (byte)(uVar63 >> 0x1c) & 1;
                bVar61 = false;
                local_d8 = (uint)(!bVar62 && bVar59 == bVar60);
                if (bVar62 || bVar59 != bVar60) {
                  local_d8 = 0xffffffff;
                }
                fVar73 = roundf(-(fVar76 * 65536.0) / ABS(fVar73));
                local_dc = (int)fVar73;
                local_ec = (float *)((int)local_ec * 0x10000 + 0x8000);
              }
              else {
                local_dc = 1;
                bVar61 = true;
                if (0.0 <= fVar76) {
                  local_dc = -1;
                }
                fVar73 = roundf((fVar73 * 65536.0) / ABS(fVar76));
                local_d8 = (uint)fVar73;
                local_e8 = (float *)((int)local_e8 * 0x10000 + 0x8000);
                local_140 = (float *)((int)local_e8 * (int)pfVar51);
              }
              pfVar20 = local_88[2];
              pfVar19 = local_88[1];
              pfVar21 = local_88[0];
              iVar49 = 0;
              ppfVar50 = local_88;
              iVar29 = local_dc;
              uVar34 = local_d8;
              do {
                if (bVar61) {
                  iVar55 = 0;
                  pfVar31 = local_ec;
                  for (pfVar36 = local_e8;
                      (pfVar42 = (float *)((int)pfVar36 >> 0x10),
                      (int)pfVar31 < (int)pfVar51 && -1 < (int)pfVar31 &&
                      ((int)pfVar42 < (int)local_104 && -1 < (int)pfVar42));
                      pfVar36 = (float *)((int)pfVar36 + uVar34)) {
                    if (puVar18[(int)((int)pfVar31 + (int)pfVar42 * (int)pfVar51)] == '\0') {
                      iVar55 = iVar55 + 1;
                      if ((int)fVar69 < iVar55) break;
                    }
                    else {
                      ppfVar50[1] = pfVar42;
                      local_88[iVar49 * 2] = pfVar31;
                      iVar55 = 0;
                    }
                    pfVar31 = (float *)((int)pfVar31 + iVar29);
                  }
                }
                else {
                  iVar55 = 0;
                  pfVar31 = local_e8;
                  pfVar42 = local_140;
                  for (pfVar36 = local_ec; pfVar32 = (float *)((int)pfVar36 >> 0x10),
                      (int)pfVar32 < (int)pfVar51 && -1 < (int)pfVar32;
                      pfVar36 = (float *)((int)pfVar36 + iVar29)) {
                    uVar45 = (uint)pfVar31 >> 0x1f;
                    if ((int)local_104 <= (int)pfVar31) {
                      uVar45 = 1;
                    }
                    if (uVar45 != 0) break;
                    if (puVar18[(int)pfVar42 + (int)pfVar32] == '\0') {
                      iVar55 = iVar55 + 1;
                      if ((int)fVar69 < iVar55) break;
                    }
                    else {
                      ppfVar50[1] = pfVar31;
                      local_88[iVar49 * 2] = pfVar32;
                      iVar55 = 0;
                    }
                    pfVar31 = (float *)((int)pfVar31 + uVar34);
                    pfVar42 = (float *)((int)pfVar42 + uVar34 * (int)pfVar51);
                  }
                }
                iVar49 = iVar49 + 1;
                if (iVar49 == 2) {
                  iVar29 = (int)local_88[2] - (int)local_88[0];
                  if (iVar29 < 0) {
                    iVar29 = -iVar29;
                  }
                  if (iVar29 < (int)fVar79) {
                    iVar29 = local_7c - (int)local_88[1];
                    if (iVar29 < 0) {
                      iVar29 = -iVar29;
                    }
                    bVar62 = (int)fVar79 <= iVar29;
                  }
                  else {
                    bVar62 = true;
                  }
                  local_f0 = 0;
                  local_120 = (short *)local_d8;
                  local_124 = local_dc;
LAB_0019bffe:
                  local_144 = local_e8;
                  local_140 = local_ec;
                  if (!bVar61) goto LAB_0019c1a2;
                  do {
                    local_148 = (float *)((int)local_144 >> 0x10);
                    local_13c = local_140;
                    while( true ) {
                      pfVar31 = (float *)((int)local_148 * (int)pfVar51 + (int)local_13c);
                      if (puVar18[(int)pfVar31] != '\0') {
                        if ((bVar62) && (0 < iVar71)) {
                          fVar73 = (float)VectorSignedToFloat(local_13c,(byte)(uVar63 >> 0x16) & 3);
                          fVar76 = (float)VectorSignedToFloat(local_148,(byte)(uVar63 >> 0x16) & 3);
                          if (iVar71 < 5) {
                            iVar29 = 0;
                            pvVar52 = pvVar10;
                          }
                          else {
                            iVar29 = 0;
                            pvVar37 = pvVar10;
                            pfVar36 = local_118 + 0xf;
                            pvVar54 = (void *)((int)pvVar10 + iVar48);
                            do {
                              iVar29 = iVar29 + 4;
                              HintPreloadData(pfVar36);
                              fVar64 = roundf(fVar76 * pfVar36[-0xe] + fVar73 * pfVar36[-0xf]);
                              fVar74 = pfVar36[-0xd];
                              fVar70 = pfVar36[-0xc];
                              *(int *)((int)pvVar37 + ((int)fVar64 + iVar35) * 4) =
                                   *(int *)((int)pvVar37 + ((int)fVar64 + iVar35) * 4) + -1;
                              pvVar52 = (void *)((int)pvVar37 + iVar72 * 0x10);
                              fVar64 = roundf(fVar73 * fVar74 + fVar76 * fVar70);
                              fVar74 = pfVar36[-0xb];
                              fVar70 = pfVar36[-10];
                              *(int *)((int)pvVar54 + ((int)fVar64 + iVar35) * 4) =
                                   *(int *)((int)pvVar54 + ((int)fVar64 + iVar35) * 4) + -1;
                              fVar64 = roundf(fVar73 * fVar74 + fVar76 * fVar70);
                              fVar74 = pfVar36[-9];
                              fVar70 = pfVar36[-8];
                              *(int *)((int)pvVar37 + ((int)fVar64 + iVar35) * 4 + iVar28) =
                                   *(int *)((int)pvVar37 + ((int)fVar64 + iVar35) * 4 + iVar28) + -1
                              ;
                              fVar64 = roundf(fVar73 * fVar74 + fVar76 * fVar70);
                              *(int *)((int)pvVar54 + ((int)fVar64 + iVar35) * 4 + iVar28) =
                                   *(int *)((int)pvVar54 + ((int)fVar64 + iVar35) * 4 + iVar28) + -1
                              ;
                              pvVar37 = pvVar52;
                              pfVar36 = pfVar36 + 8;
                              pvVar54 = (void *)((int)pvVar54 + iVar72 * 0x10);
                            } while ((iVar71 - 5U & 0xfffffffc) + 4 != iVar29);
                          }
                          pfVar36 = local_118 + iVar29 * 2;
                          do {
                            pfVar42 = pfVar36 + 1;
                            fVar64 = *pfVar36;
                            iVar29 = iVar29 + 1;
                            pfVar36 = pfVar36 + 2;
                            fVar64 = roundf(fVar73 * fVar64 + fVar76 * *pfVar42);
                            *(int *)((int)pvVar52 + ((int)fVar64 + iVar35) * 4) =
                                 *(int *)((int)pvVar52 + ((int)fVar64 + iVar35) * 4) + -1;
                            pvVar52 = (void *)((int)pvVar52 + iVar48);
                          } while (iVar29 < iVar71);
                        }
                        puVar18[(int)pfVar31] = 0;
                      }
                      if ((local_148 == local_88[local_f0 * 2 + 1]) &&
                         (local_13c == local_88[local_f0 * 2])) {
                        local_f0 = local_f0 + 1;
                        if (local_f0 != 2) {
                          local_124 = -local_dc;
                          local_120 = (short *)-local_d8;
                          goto LAB_0019bffe;
                        }
                        if (bVar62) {
                          puVar12 = (undefined4 *)param_16[1];
                          local_78 = (float *)VectorSignedToFloat(pfVar21,(byte)(uVar63 >> 0x16) & 3
                                                                 );
                          local_74 = (float *)VectorSignedToFloat(pfVar19,(byte)(uVar63 >> 0x16) & 3
                                                                 );
                          local_70 = (float *)VectorSignedToFloat(pfVar20,(byte)(uVar63 >> 0x16) & 3
                                                                 );
                          local_6c = (float)VectorSignedToFloat(local_7c,(byte)(uVar63 >> 0x16) & 3)
                          ;
                          if (puVar12 == (undefined4 *)param_16[2]) {
                            FUN_000faca4(param_16,&local_78);
                          }
                          else {
                            if (puVar12 != (undefined4 *)0x0) {
                              *puVar12 = local_78;
                              puVar12[1] = local_74;
                              puVar12[2] = local_70;
                              puVar12[3] = local_6c;
                            }
                            param_16[1] = puVar12 + 4;
                          }
                        }
                        goto LAB_0019cd9a;
                      }
                      local_140 = (float *)((int)local_140 + local_124);
                      local_144 = (float *)((int)local_144 + (int)local_120);
                      if (bVar61) break;
LAB_0019c1a2:
                      local_13c = (float *)((int)local_140 >> 0x10);
                      local_148 = local_144;
                    }
                  } while( true );
                }
                ppfVar50 = ppfVar50 + 2;
                iVar29 = -local_dc;
                uVar34 = -local_d8;
              } while( true );
            }
          }
LAB_0019cd9a:
          local_d4 = local_d4 + -8;
          if (local_cc == 0) break;
          local_cc = local_cc + -1;
        } while( true );
      }
    }
    operator_delete__(pvVar10);
    operator_delete__(puVar18);
    uVar34 = 0;
    if (local_94 != (void *)0x0) {
      operator_delete(local_94);
      uVar34 = extraout_r0_01;
    }
    if (local_118 != (float *)0x0) goto LAB_0019c1b6;
  }
  if (fVar67 != 1.0) {
    uVar34 = 1;
  }
  pfVar51 = (float *)param_16[1];
  if (fVar67 == 1.0) {
    uVar34 = 0;
  }
  pfVar21 = (float *)*param_16;
  uVar45 = (uint)(fVar68 != 1.0);
  iVar71 = (int)pfVar51 - (int)pfVar21 >> 4;
  if ((uVar45 & uVar34) == 0) {
    uVar34 = uVar34 & 1;
    if (fVar68 != 1.0) {
      uVar34 = 0;
    }
    if (uVar34 == 0) {
      if (fVar67 != 1.0) {
        uVar45 = 0;
      }
      if (uVar45 == 0) {
        if (iVar71 < 1) goto LAB_0019c278;
      }
      else {
        if (iVar71 < 1) goto LAB_0019c278;
        pfVar19 = pfVar21 + 2;
        pfVar20 = pfVar21;
        do {
          pfVar31 = pfVar20 + 4;
          pfVar19[-2] = pfVar19[-2] * fVar77;
          pfVar20[2] = pfVar20[2] * fVar77;
          pfVar19 = pfVar19 + 4;
          pfVar20 = pfVar31;
        } while (pfVar51 != pfVar31);
      }
    }
    else {
      if (iVar71 < 1) goto LAB_0019c278;
      pfVar19 = pfVar21;
      do {
        pfVar20 = pfVar19 + 4;
        pfVar19[1] = pfVar19[1] * fVar78;
        pfVar19[3] = pfVar19[3] * fVar78;
        pfVar19 = pfVar20;
      } while (pfVar20 != pfVar51);
    }
  }
  else {
    pfVar19 = pfVar21;
    if (iVar71 < 1) goto LAB_0019c278;
    do {
      pfVar20 = pfVar19 + 4;
      *pfVar19 = *pfVar19 * fVar77;
      pfVar19[1] = pfVar19[1] * fVar78;
      pfVar19[2] = pfVar19[2] * fVar77;
      pfVar19[3] = pfVar19[3] * fVar78;
      pfVar19 = pfVar20;
    } while (pfVar51 != pfVar20);
  }
  iVar72 = 0;
  fVar68 = (float)VectorSignedToFloat(param_12,(byte)((uVar63 & 0xfffffff) >> 0x16) & 3);
  fVar77 = (float)VectorSignedToFloat(param_13,(byte)((uVar63 & 0xfffffff) >> 0x16) & 3);
  do {
    iVar72 = iVar72 + 1;
    uVar5 = *(undefined8 *)pfVar21;
    *pfVar21 = (float)uVar5 + fVar68;
    pfVar21[1] = (float)((ulonglong)uVar5 >> 0x20) + fVar77;
    pfVar21[2] = pfVar21[2] + fVar68;
    pfVar21[3] = pfVar21[3] + fVar77;
    pfVar21 = pfVar21 + 4;
  } while (iVar72 < iVar71);
LAB_0019c278:
  operator_delete__(pcVar15);
  if ((void *)*piVar11 != (void *)0x0) {
    operator_delete__((void *)*piVar11);
  }
  operator_delete__(piVar11);
  operator_delete__(piVar8);
  return 0;
LAB_0019c2ac:
  if (local_140 < local_108) {
    uVar34 = ~__n;
    do {
      if ((int)local_13c <= ((int)local_108 - (int)local_140 >> 2) + 7) {
        local_13c = (float *)(((int)local_13c * 3) / 2);
        uVar45 = (int)local_74 - (int)local_78 >> 2;
        if (uVar45 < local_13c) {
          FUN_0019aad4(&local_78,(int)local_13c - uVar45);
        }
        else if (local_13c < uVar45) {
          local_74 = local_78 + (int)local_13c;
        }
        local_108 = (float *)((int)local_78 + ((int)local_108 - (int)local_140));
        local_140 = local_78;
      }
      fVar79 = local_108[-1];
      if (*(char *)((int)fVar79 + -1) == '\0') {
        *(undefined1 *)((int)fVar79 + -1) = 2;
        local_108[-1] = (float)((int)fVar79 + -1);
      }
      else {
        local_108 = local_108 + -1;
      }
      pfVar51 = local_108;
      if (*(char *)((int)fVar79 + 1) == '\0') {
        pfVar51 = local_108 + 1;
        *(undefined1 *)((int)fVar79 + 1) = 2;
        *local_108 = (float)((int)fVar79 + 1);
      }
      pfVar20 = pfVar51;
      if (*(char *)((int)fVar79 + uVar34) == '\0') {
        *(undefined1 *)((int)fVar79 + uVar34) = 2;
        pfVar20 = pfVar51 + 1;
        *pfVar51 = (float)((int)fVar79 + uVar34);
      }
      pcVar27 = (char *)((int)fVar79 - __n);
      pfVar51 = pfVar20;
      if (*pcVar27 == '\0') {
        *pcVar27 = '\x02';
        pfVar51 = pfVar20 + 1;
        *pfVar20 = (float)pcVar27;
      }
      iVar35 = 1 - __n;
      pfVar20 = pfVar51;
      if (*(char *)((int)fVar79 + iVar35) == '\0') {
        *(undefined1 *)((int)fVar79 + iVar35) = 2;
        pfVar20 = pfVar51 + 1;
        *pfVar51 = (float)((int)fVar79 + iVar35);
      }
      iVar35 = iVar72 + 1;
      pfVar51 = pfVar20;
      if (*(char *)((int)fVar79 + iVar35) == '\0') {
        *(undefined1 *)((int)fVar79 + iVar35) = 2;
        pfVar51 = pfVar20 + 1;
        *pfVar20 = (float)((int)fVar79 + iVar35);
      }
      pfVar20 = pfVar51;
      if (*(char *)((int)fVar79 + __n) == '\0') {
        *(undefined1 *)((int)fVar79 + __n) = 2;
        pfVar20 = pfVar51 + 1;
        *pfVar51 = (float)((int)fVar79 + __n);
      }
      iVar35 = iVar72 + 3;
      local_108 = pfVar20;
      if (*(char *)((int)fVar79 + iVar35) == '\0') {
        *(undefined1 *)((int)fVar79 + iVar35) = 2;
        local_108 = pfVar20 + 1;
        *pfVar20 = (float)((int)fVar79 + iVar35);
      }
    } while (local_140 < local_108);
  }
  pbVar25 = (byte *)((int)pfVar19 + iVar72 + 3);
  if ((iVar71 != 0) && (0 < iVar72)) {
    iVar35 = 0;
    pcVar27 = pcVar15 + -1;
    do {
      pcVar22 = pcVar27;
      pbVar17 = pbVar25;
      do {
        pbVar26 = pbVar17 + 1;
        pcVar22 = pcVar22 + 1;
        *pcVar22 = -(char)((int)(uint)*pbVar17 >> 1);
        pbVar17 = pbVar26;
      } while (pbVar25 + iVar72 != pbVar26);
      iVar35 = iVar35 + 1;
      pcVar27 = pcVar27 + iVar72;
      pbVar25 = pbVar25 + __n;
    } while (iVar71 != iVar35);
  }
  goto LAB_0019b9a2;
}

