// rea decompile_all
// name: FUN_00321b48
// address: 0x321b48
// body: available
// range: 0x321b48-0x321ee3 inclusive
// range: 0x321ee8-0x322659 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00321b48(float param_1,float param_2,float param_3,int param_4,int param_5,int param_6,
                 int param_7,uint param_8,uint param_9,double *param_10,uint param_11,int *param_12)

{
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  char cVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  short sVar12;
  uint uVar13;
  char *pcVar14;
  short *psVar15;
  uint uVar16;
  uint uVar17;
  float *pfVar18;
  int *piVar19;
  char cVar20;
  int iVar21;
  short *psVar22;
  int iVar23;
  char *pcVar24;
  uint uVar25;
  uint uVar26;
  int *piVar27;
  int *piVar28;
  int iVar29;
  int iVar30;
  float *pfVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  short *psVar35;
  int iVar36;
  float *pfVar37;
  int iVar38;
  uint in_fpscr;
  float fVar40;
  double dVar39;
  float fVar41;
  float fVar42;
  float fVar43;
  short *local_dc;
  int local_d0;
  short local_c8;
  uint local_c0;
  short *local_b4;
  uint local_b0;
  short local_98;
  uint local_94;
  int local_90;
  uint local_8c;
  int local_5c [6];
  int local_44;
  int local_40;
  int local_3c;
  
  param_6 = param_6 + param_7 + 1;
  iVar23 = param_7 * param_9 + param_6;
  local_94 = param_9;
  uVar25 = local_94;
  local_c0 = param_8;
  if ((param_11 & 0xff00) == 0) {
    cVar20 = '\x01';
  }
  else {
    cVar20 = (char)(param_11 >> 8);
  }
  if (*(char *)(iVar23 + param_8) != '\0') {
    return;
  }
  iVar29 = param_8 * 4;
  iVar33 = param_5 * param_9 + param_4;
  local_b4 = (short *)*param_12;
  pfVar31 = (float *)(iVar33 + iVar29);
  local_dc = (short *)param_12[1];
  *(char *)(iVar23 + param_8) = cVar20;
  fVar42 = *pfVar31;
  cVar8 = *(char *)(iVar23 + param_8 + 1);
  local_b0 = param_8;
  if ((param_11 & 0x10000) == 0) {
    if (cVar8 == '\0') {
      pfVar18 = (float *)(iVar29 + 4 + iVar33);
      fVar43 = *pfVar18 - fVar42;
      uVar13 = in_fpscr & 0xfffffff;
      uVar17 = uVar13 | (uint)(param_2 == fVar43) << 0x1e;
      in_fpscr = uVar17 | (uint)(fVar43 <= param_2) << 0x1d;
      if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar17 >> 0x1e,0)) ||
         (uVar13 = uVar13 | (uint)(param_3 < fVar43) << 0x1f,
         in_fpscr = uVar13 | (uint)(NAN(param_3) || NAN(fVar43)) << 0x1c,
         (byte)(uVar13 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) {
      }
      else {
        pcVar24 = (char *)(param_8 + 1 + iVar23);
        do {
          *pcVar24 = cVar20;
          pcVar24 = pcVar24 + 1;
          local_b0 = local_b0 + 1;
          if (*pcVar24 != '\0') break;
          fVar43 = pfVar18[1] - *pfVar18;
          uVar13 = in_fpscr & 0xfffffff;
          uVar17 = uVar13 | (uint)(param_2 == fVar43) << 0x1e;
          in_fpscr = uVar17 | (uint)(fVar43 <= param_2) << 0x1d;
          if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar17 >> 0x1e,0)) break;
          uVar13 = uVar13 | (uint)(param_3 < fVar43) << 0x1f;
          in_fpscr = uVar13 | (uint)(NAN(param_3) || NAN(fVar43)) << 0x1c;
          pfVar18 = pfVar18 + 1;
        } while ((byte)(uVar13 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1));
      }
    }
    else {
    }
    param_8 = param_8 - 1;
    pcVar24 = (char *)(iVar23 + param_8);
    if (*(char *)(iVar23 + param_8) == '\0') {
      fVar43 = pfVar31[-1] - *pfVar31;
      uVar13 = in_fpscr & 0xfffffff;
      uVar17 = uVar13 | (uint)(param_2 == fVar43) << 0x1e;
      in_fpscr = uVar17 | (uint)(fVar43 <= param_2) << 0x1d;
      if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar17 >> 0x1e,0)) {
        uVar13 = uVar13 | (uint)(param_3 < fVar43) << 0x1f;
        in_fpscr = uVar13 | (uint)(NAN(param_3) || NAN(fVar43)) << 0x1c;
        if ((byte)(uVar13 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
          do {
            local_c0 = param_8;
            *pcVar24 = cVar20;
            pcVar24 = pcVar24 + -1;
            if (*pcVar24 != '\0') break;
            pfVar18 = pfVar31 + -2;
            pfVar31 = pfVar31 + -1;
            fVar43 = *pfVar18 - *pfVar31;
            uVar13 = in_fpscr & 0xfffffff;
            uVar17 = uVar13 | (uint)(param_2 == fVar43) << 0x1e;
            in_fpscr = uVar17 | (uint)(fVar43 <= param_2) << 0x1d;
            if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar17 >> 0x1e,0)) break;
            uVar13 = uVar13 | (uint)(param_3 < fVar43) << 0x1f;
            in_fpscr = uVar13 | (uint)(NAN(param_3) || NAN(fVar43)) << 0x1c;
            param_8 = local_c0 - 1;
          } while ((byte)(uVar13 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1));
        }
      }
    }
    goto LAB_00321bda;
  }
  if (cVar8 == '\0') {
    fVar43 = pfVar31[1] - fVar42;
    uVar13 = in_fpscr & 0xfffffff;
    uVar17 = uVar13 | (uint)(param_2 == fVar43) << 0x1e;
    in_fpscr = uVar17 | (uint)(fVar43 <= param_2) << 0x1d;
    if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar17 >> 0x1e,0)) ||
       (uVar13 = uVar13 | (uint)(param_3 < fVar43) << 0x1f,
       in_fpscr = uVar13 | (uint)(NAN(param_3) || NAN(fVar43)) << 0x1c,
       (byte)(uVar13 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) goto LAB_00321f00;
    pcVar24 = (char *)(param_8 + 1 + iVar23);
    pfVar31 = (float *)(iVar29 + 8 + iVar33);
    while( true ) {
      *pcVar24 = cVar20;
      local_b0 = local_b0 + 1;
      pcVar24 = pcVar24 + 1;
      if (*pcVar24 != '\0') break;
      fVar43 = *pfVar31;
      pfVar31 = pfVar31 + 1;
      fVar43 = fVar43 - fVar42;
      uVar13 = in_fpscr & 0xfffffff;
      uVar17 = uVar13 | (uint)(param_2 == fVar43) << 0x1e;
      in_fpscr = uVar17 | (uint)(fVar43 <= param_2) << 0x1d;
      if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar17 >> 0x1e,0)) ||
         (uVar13 = uVar13 | (uint)(param_3 < fVar43) << 0x1f,
         in_fpscr = uVar13 | (uint)(NAN(param_3) || NAN(fVar43)) << 0x1c,
         (byte)(uVar13 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) break;
    }
  }
  else {
LAB_00321f00:
  }
  param_8 = param_8 - 1;
  pcVar24 = (char *)(iVar23 + param_8);
  if (*(char *)(iVar23 + param_8) == '\0') {
    pfVar31 = (float *)(iVar29 + -4 + iVar33);
    fVar43 = *pfVar31 - fVar42;
    uVar13 = in_fpscr & 0xfffffff;
    uVar17 = uVar13 | (uint)(param_2 == fVar43) << 0x1e;
    in_fpscr = uVar17 | (uint)(fVar43 <= param_2) << 0x1d;
    if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar17 >> 0x1e,0)) {
      uVar13 = uVar13 | (uint)(param_3 < fVar43) << 0x1f;
      in_fpscr = uVar13 | (uint)(NAN(param_3) || NAN(fVar43)) << 0x1c;
      if ((byte)(uVar13 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
        do {
          local_c0 = param_8;
          *pcVar24 = cVar20;
          pcVar24 = pcVar24 + -1;
          if (*pcVar24 != '\0') break;
          pfVar31 = pfVar31 + -1;
          fVar43 = *pfVar31 - fVar42;
          uVar13 = in_fpscr & 0xfffffff;
          uVar17 = uVar13 | (uint)(param_2 == fVar43) << 0x1e;
          in_fpscr = uVar17 | (uint)(fVar43 <= param_2) << 0x1d;
          if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar17 >> 0x1e,0)) break;
          uVar13 = uVar13 | (uint)(param_3 < fVar43) << 0x1f;
          in_fpscr = uVar13 | (uint)(NAN(param_3) || NAN(fVar43)) << 0x1c;
          param_8 = local_c0 - 1;
        } while ((byte)(uVar13 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1));
      }
    }
  }
LAB_00321bda:
  local_94._0_2_ = (short)param_9;
  psVar22 = local_b4 + 6;
  local_b4[2] = (short)local_b0;
  local_b4[4] = (short)local_b0;
  local_b4[3] = (short)local_b0 + 1;
  *local_b4 = (short)local_94;
  local_b4[1] = (short)local_c0;
  local_b4[5] = 1;
  if (local_dc == psVar22) {
    local_b4 = (short *)*param_12;
    local_dc = (short *)param_12[1];
    iVar23 = (int)local_dc - (int)local_b4 >> 2;
    if ((uint)(iVar23 * -0x55555555) < (uint)(iVar23 * 0x55555556)) {
      FUN_0032107c(param_12,iVar23 * -0x55555555);
      local_b4 = (short *)*param_12;
      local_dc = (short *)param_12[1];
    }
    else if ((uint)(iVar23 * 0x55555556) < (uint)(iVar23 * -0x55555555)) {
      local_dc = local_b4 + iVar23 * 4;
      param_12[1] = (int)local_dc;
    }
    psVar22 = local_b4 + 6;
  }
  local_94 = uVar25;
  if (local_b4 == psVar22) {
    fVar43 = 0.0;
    local_8c = param_9;
    local_90 = 0;
  }
  else {
    fVar43 = 0.0;
    uVar25 = (uint)((param_11 & 0xff) == 8);
    local_8c = param_9;
    local_90 = 0;
LAB_00321c4c:
    do {
      uVar9 = psVar22[-5];
      uVar26 = (uint)uVar9;
      psVar35 = psVar22 + -6;
      local_5c[1] = uVar26 - uVar25;
      local_5c[3] = (int)psVar22[-1];
      local_5c[5] = (ushort)psVar22[-3] - 1;
      uVar10 = psVar22[-4];
      uVar34 = (uint)uVar10;
      local_5c[0] = -local_5c[3];
      local_40 = (ushort)psVar22[-2] + 1;
      uVar11 = psVar22[-6];
      uVar17 = (uint)uVar11;
      local_5c[2] = uVar25 + uVar34;
      uVar13 = uVar34 - uVar26;
      if (param_10 != (double *)0x0) {
        if ((int)local_b0 < (int)uVar34) {
          local_b0 = uVar34;
        }
        if ((int)uVar26 <= (int)local_c0) {
          local_c0 = uVar26;
        }
        if ((int)local_94 < (int)uVar17) {
          local_94 = uVar17;
        }
        if ((int)uVar17 <= (int)local_8c) {
          local_8c = uVar17;
        }
        local_90 = local_90 + uVar13 + 1;
      }
      iVar23 = uVar17 * param_5 + param_4;
      local_d0 = 0;
      local_5c[4] = local_5c[1];
      local_44 = local_5c[3];
      local_3c = local_5c[2];
      do {
        iVar29 = *(int *)((int)local_5c + local_d0 + 4);
        iVar36 = *(int *)((int)local_5c + local_d0 + 8);
        iVar32 = uVar17 + *(int *)((int)local_5c + local_d0);
        iVar33 = iVar32 * param_5 + param_4;
        iVar32 = iVar32 * param_7 + param_6;
        sVar12 = (short)*(int *)((int)local_5c + local_d0);
        if ((param_11 & 0x10000) == 0) {
          if ((param_11 & 0xff) == 8) {
            if (iVar29 <= iVar36) {
              local_98 = uVar11 + sVar12;
              psVar22 = psVar35;
              do {
                iVar30 = iVar29;
                psVar35 = psVar22;
                if (*(char *)(iVar32 + iVar29) == '\0') {
                  iVar38 = iVar29 * 4;
                  uVar16 = iVar29 - uVar26;
                  pfVar31 = (float *)(iVar33 + iVar38);
                  fVar40 = *pfVar31;
                  if (uVar13 < uVar16 - 1) {
LAB_0032226e:
                    if (uVar16 <= uVar13) {
                      fVar41 = fVar40 - *(float *)(iVar23 + iVar38);
                      uVar1 = in_fpscr & 0xfffffff;
                      uVar2 = uVar1 | (uint)(param_2 == fVar41) << 0x1e;
                      in_fpscr = uVar2 | (uint)(fVar41 <= param_2) << 0x1d;
                      if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)) &&
                         (uVar1 = uVar1 | (uint)(param_3 < fVar41) << 0x1f,
                         in_fpscr = uVar1 | (uint)(NAN(param_3) || NAN(fVar41)) << 0x1c,
                         (byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)))
                      goto LAB_003222be;
                    }
                    if (uVar16 + 1 <= uVar13) {
                      fVar40 = fVar40 - *(float *)(iVar23 + iVar38 + 4);
                      uVar16 = in_fpscr & 0xfffffff;
                      uVar1 = uVar16 | (uint)(param_2 == fVar40) << 0x1e;
                      in_fpscr = uVar1 | (uint)(fVar40 <= param_2) << 0x1d;
                      if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
                        uVar16 = uVar16 | (uint)(param_3 < fVar40) << 0x1f;
                        in_fpscr = uVar16 | (uint)(NAN(param_3) || NAN(fVar40)) << 0x1c;
                        if ((byte)(uVar16 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))
                        goto LAB_003222be;
                      }
                    }
                  }
                  else {
                    fVar41 = fVar40 - *(float *)(iVar23 + iVar38 + -4);
                    uVar1 = in_fpscr & 0xfffffff;
                    uVar2 = uVar1 | (uint)(param_2 == fVar41) << 0x1e;
                    in_fpscr = uVar2 | (uint)(fVar41 <= param_2) << 0x1d;
                    if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar2 >> 0x1e,0)) ||
                       (uVar1 = uVar1 | (uint)(param_3 < fVar41) << 0x1f,
                       in_fpscr = uVar1 | (uint)(NAN(param_3) || NAN(fVar41)) << 0x1c,
                       (byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) goto LAB_0032226e;
LAB_003222be:
                    pfVar18 = (float *)(iVar23 + iVar38);
                    iVar38 = iVar29 + -1;
                    *(char *)(iVar32 + iVar29) = cVar20;
                    pcVar24 = (char *)(iVar32 + iVar38);
                    if (*(char *)(iVar32 + iVar38) == '\0') {
                      fVar40 = pfVar31[-1] - *pfVar31;
                      uVar16 = in_fpscr & 0xfffffff;
                      uVar1 = uVar16 | (uint)(param_2 == fVar40) << 0x1e;
                      in_fpscr = uVar1 | (uint)(fVar40 <= param_2) << 0x1d;
                      if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) &&
                         (uVar16 = uVar16 | (uint)(param_3 < fVar40) << 0x1f,
                         in_fpscr = uVar16 | (uint)(NAN(param_3) || NAN(fVar40)) << 0x1c,
                         (byte)(uVar16 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) {
                        pcVar14 = pcVar24 + 1;
                        pfVar37 = pfVar31;
                        while( true ) {
                          pcVar14 = pcVar14 + -1;
                          *pcVar14 = cVar20;
                          iVar38 = iVar38 + -1;
                          pcVar24 = pcVar24 + -1;
                          if (*pcVar24 != '\0') break;
                          pfVar3 = pfVar37 + -2;
                          pfVar37 = pfVar37 + -1;
                          fVar40 = *pfVar3 - *pfVar37;
                          uVar16 = in_fpscr & 0xfffffff;
                          uVar1 = uVar16 | (uint)(param_2 == fVar40) << 0x1e;
                          in_fpscr = uVar1 | (uint)(fVar40 <= param_2) << 0x1d;
                          if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) ||
                             (uVar16 = uVar16 | (uint)(param_3 < fVar40) << 0x1f,
                             in_fpscr = uVar16 | (uint)(NAN(param_3) || NAN(fVar40)) << 0x1c,
                             (byte)(uVar16 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) break;
                        }
                      }
                    }
                    iVar30 = iVar29 + 1;
                    if (*(char *)(iVar32 + iVar30) == '\0') {
                      pcVar24 = (char *)(iVar32 + iVar30 + -1);
                      pcVar14 = (char *)(iVar29 + 1 + iVar32);
                      uVar16 = iVar29 + (2 - uVar26);
                      do {
                        fVar40 = pfVar31[1];
                        fVar41 = fVar40 - *pfVar31;
                        uVar1 = in_fpscr & 0xfffffff;
                        uVar2 = uVar1 | (uint)(param_2 == fVar41) << 0x1e;
                        in_fpscr = uVar2 | (uint)(fVar41 <= param_2) << 0x1d;
                        if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar2 >> 0x1e,0)) ||
                           (uVar1 = uVar1 | (uint)(param_3 < fVar41) << 0x1f,
                           in_fpscr = uVar1 | (uint)(NAN(param_3) || NAN(fVar41)) << 0x1c,
                           (byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) {
                          if (uVar16 - 2 <= uVar13) {
                            fVar41 = fVar40 - *pfVar18;
                            uVar1 = in_fpscr & 0xfffffff;
                            uVar2 = uVar1 | (uint)(param_2 == fVar41) << 0x1e;
                            in_fpscr = uVar2 | (uint)(fVar41 <= param_2) << 0x1d;
                            if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)) &&
                               (uVar1 = uVar1 | (uint)(param_3 < fVar41) << 0x1f,
                               in_fpscr = uVar1 | (uint)(NAN(param_3) || NAN(fVar41)) << 0x1c,
                               (byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)))
                            goto LAB_0032240e;
                          }
                          if (uVar16 - 1 <= uVar13) {
                            fVar41 = fVar40 - pfVar18[1];
                            uVar1 = in_fpscr & 0xfffffff;
                            uVar2 = uVar1 | (uint)(param_2 == fVar41) << 0x1e;
                            in_fpscr = uVar2 | (uint)(fVar41 <= param_2) << 0x1d;
                            if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)) &&
                               (uVar1 = uVar1 | (uint)(param_3 < fVar41) << 0x1f,
                               in_fpscr = uVar1 | (uint)(NAN(param_3) || NAN(fVar41)) << 0x1c,
                               (byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)))
                            goto LAB_0032240e;
                          }
                          if (uVar13 < uVar16) break;
                          fVar40 = fVar40 - pfVar18[2];
                          uVar1 = in_fpscr & 0xfffffff;
                          uVar2 = uVar1 | (uint)(param_2 == fVar40) << 0x1e;
                          in_fpscr = uVar2 | (uint)(fVar40 <= param_2) << 0x1d;
                          if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar2 >> 0x1e,0)) ||
                             (uVar1 = uVar1 | (uint)(param_3 < fVar40) << 0x1f,
                             in_fpscr = uVar1 | (uint)(NAN(param_3) || NAN(fVar40)) << 0x1c,
                             (byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) break;
                        }
LAB_0032240e:
                        pcVar24 = pcVar24 + 1;
                        *pcVar24 = cVar20;
                        iVar30 = iVar30 + 1;
                        pcVar14 = pcVar14 + 1;
                        pfVar18 = pfVar18 + 1;
                        uVar16 = uVar16 + 1;
                        pfVar31 = pfVar31 + 1;
                      } while (*pcVar14 == '\0');
                    }
                    psVar22[1] = (short)iVar38 + 1;
                    psVar35 = psVar22 + 6;
                    *psVar22 = local_98;
                    psVar22[5] = -sVar12;
                    psVar22[3] = uVar9;
                    psVar22[2] = (short)iVar30 + -1;
                    psVar22[4] = uVar10;
                    if (psVar35 == local_dc) {
                      psVar15 = (short *)*param_12;
                      psVar22 = (short *)param_12[1];
                      iVar29 = (int)psVar22 - (int)psVar15 >> 2;
                      piVar27 = (int *)(iVar29 * -0x55555555);
                      piVar19 = (int *)(iVar29 * 0x55555556);
                      if (piVar27 < piVar19) {
                        FUN_0032107c(param_12,piVar27);
                        psVar15 = (short *)*param_12;
                        psVar22 = (short *)param_12[1];
                      }
                      else {
                        piVar28 = piVar27;
                        if (piVar19 < piVar27) {
                          psVar22 = psVar15 + iVar29 * 4;
                          piVar28 = param_12;
                        }
                        if (piVar19 < piVar27) {
                          piVar28[1] = (int)psVar22;
                        }
                      }
                      psVar35 = (short *)(((int)local_dc - (int)local_b4) + (int)psVar15);
                      local_dc = psVar22;
                      local_b4 = psVar15;
                    }
                  }
                }
                iVar29 = iVar30 + 1;
                psVar22 = psVar35;
              } while (iVar29 <= iVar36);
            }
          }
          else if (iVar29 <= iVar36) {
            local_c8 = uVar11 + sVar12;
            psVar22 = psVar35;
            do {
              psVar35 = psVar22;
              if (*(char *)(iVar32 + iVar29) == '\0') {
                pfVar31 = (float *)(iVar33 + iVar29 * 4);
                pfVar18 = (float *)(iVar29 * 4 + iVar23);
                fVar40 = *pfVar31 - *pfVar18;
                uVar16 = in_fpscr & 0xfffffff;
                uVar1 = uVar16 | (uint)(param_2 == fVar40) << 0x1e;
                in_fpscr = uVar1 | (uint)(fVar40 <= param_2) << 0x1d;
                if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
                  uVar1 = uVar16 | (uint)(param_3 < fVar40) << 0x1f;
                  in_fpscr = uVar1 | (uint)(NAN(param_3) || NAN(fVar40)) << 0x1c;
                  if ((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
                    iVar30 = iVar29 + -1;
                    *(char *)(iVar32 + iVar29) = cVar20;
                    pcVar24 = (char *)(iVar32 + iVar30);
                    if (*(char *)(iVar32 + iVar30) == '\0') {
                      fVar40 = pfVar31[-1] - *pfVar31;
                      uVar1 = uVar16 | (uint)(param_2 == fVar40) << 0x1e;
                      in_fpscr = uVar1 | (uint)(fVar40 <= param_2) << 0x1d;
                      if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) &&
                         (uVar16 = uVar16 | (uint)(param_3 < fVar40) << 0x1f,
                         in_fpscr = uVar16 | (uint)(NAN(param_3) || NAN(fVar40)) << 0x1c,
                         (byte)(uVar16 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) {
                        pcVar14 = pcVar24 + 1;
                        pfVar37 = pfVar31;
                        while( true ) {
                          pcVar14 = pcVar14 + -1;
                          *pcVar14 = cVar20;
                          iVar30 = iVar30 + -1;
                          pcVar24 = pcVar24 + -1;
                          if (*pcVar24 != '\0') break;
                          pfVar3 = pfVar37 + -2;
                          pfVar37 = pfVar37 + -1;
                          fVar40 = *pfVar3 - *pfVar37;
                          uVar16 = in_fpscr & 0xfffffff;
                          uVar1 = uVar16 | (uint)(param_2 == fVar40) << 0x1e;
                          in_fpscr = uVar1 | (uint)(fVar40 <= param_2) << 0x1d;
                          if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) ||
                             (uVar16 = uVar16 | (uint)(param_3 < fVar40) << 0x1f,
                             in_fpscr = uVar16 | (uint)(NAN(param_3) || NAN(fVar40)) << 0x1c,
                             (byte)(uVar16 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) break;
                        }
                      }
                    }
                    iVar38 = iVar29 + 1;
                    pcVar14 = (char *)(iVar29 + 1 + iVar32);
                    pcVar24 = (char *)(iVar32 + iVar38 + -1);
                    cVar8 = *(char *)(iVar32 + iVar38);
                    iVar29 = iVar38;
                    while (cVar8 == '\0') {
                      fVar41 = pfVar31[1];
                      fVar40 = fVar41 - *pfVar31;
                      uVar16 = in_fpscr & 0xfffffff;
                      uVar1 = uVar16 | (uint)(param_2 == fVar40) << 0x1e;
                      in_fpscr = uVar1 | (uint)(fVar40 <= param_2) << 0x1d;
                      if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) ||
                         (uVar16 = uVar16 | (uint)(param_3 < fVar40) << 0x1f,
                         in_fpscr = uVar16 | (uint)(NAN(param_3) || NAN(fVar40)) << 0x1c,
                         (byte)(uVar16 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) {
                        fVar41 = fVar41 - pfVar18[1];
                        uVar16 = in_fpscr & 0xfffffff;
                        uVar1 = uVar16 | (uint)(param_2 == fVar41) << 0x1e;
                        in_fpscr = uVar1 | (uint)(fVar41 <= param_2) << 0x1d;
                        if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) ||
                           (uVar16 = uVar16 | (uint)(param_3 < fVar41) << 0x1f,
                           in_fpscr = uVar16 | (uint)(NAN(param_3) || NAN(fVar41)) << 0x1c,
                           (int)uVar34 < iVar29 ||
                           (byte)(uVar16 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) break;
                      }
                      pcVar24 = pcVar24 + 1;
                      *pcVar24 = cVar20;
                      iVar29 = iVar29 + 1;
                      pcVar14 = pcVar14 + 1;
                      pfVar18 = pfVar18 + 1;
                      pfVar31 = pfVar31 + 1;
                      cVar8 = *pcVar14;
                    }
                    psVar22[1] = (short)iVar30 + 1;
                    psVar35 = psVar22 + 6;
                    *psVar22 = local_c8;
                    psVar22[5] = -sVar12;
                    psVar22[3] = uVar9;
                    psVar22[4] = uVar10;
                    psVar22[2] = (short)iVar29 + -1;
                    if (psVar35 == local_dc) {
                      psVar15 = (short *)*param_12;
                      psVar22 = (short *)param_12[1];
                      iVar30 = (int)psVar22 - (int)psVar15 >> 2;
                      piVar27 = (int *)(iVar30 * -0x55555555);
                      piVar19 = (int *)(iVar30 * 0x55555556);
                      if (piVar27 < piVar19) {
                        FUN_0032107c(param_12,piVar27);
                        psVar15 = (short *)*param_12;
                        psVar22 = (short *)param_12[1];
                      }
                      else {
                        piVar28 = piVar27;
                        if (piVar19 < piVar27) {
                          psVar22 = psVar15 + iVar30 * 4;
                          piVar28 = param_12;
                        }
                        if (piVar19 < piVar27) {
                          piVar28[1] = (int)psVar22;
                        }
                      }
                      psVar35 = (short *)(((int)local_dc - (int)local_b4) + (int)psVar15);
                      local_dc = psVar22;
                      local_b4 = psVar15;
                    }
                  }
                }
              }
              iVar29 = iVar29 + 1;
              psVar22 = psVar35;
            } while (iVar29 <= iVar36);
          }
        }
        else if (iVar29 <= iVar36) {
          local_c8 = uVar11 + sVar12;
          psVar22 = psVar35;
          do {
            iVar30 = iVar29;
            psVar35 = psVar22;
            if (*(char *)(iVar32 + iVar29) == '\0') {
              iVar38 = iVar29 * 4;
              fVar40 = *(float *)(iVar33 + iVar38) - fVar42;
              uVar16 = in_fpscr & 0xfffffff;
              uVar1 = uVar16 | (uint)(param_2 == fVar40) << 0x1e;
              in_fpscr = uVar1 | (uint)(fVar40 <= param_2) << 0x1d;
              if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
                uVar1 = uVar16 | (uint)(param_3 < fVar40) << 0x1f;
                in_fpscr = uVar1 | (uint)(NAN(param_3) || NAN(fVar40)) << 0x1c;
                if ((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
                  iVar21 = iVar29 + -1;
                  *(char *)(iVar32 + iVar29) = cVar20;
                  pcVar24 = (char *)(iVar32 + iVar21);
                  if (*(char *)(iVar32 + iVar21) == '\0') {
                    pfVar31 = (float *)(iVar38 + -4 + iVar33);
                    fVar40 = *pfVar31 - fVar42;
                    uVar1 = uVar16 | (uint)(param_2 == fVar40) << 0x1e;
                    in_fpscr = uVar1 | (uint)(fVar40 <= param_2) << 0x1d;
                    if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) &&
                       (uVar16 = uVar16 | (uint)(param_3 < fVar40) << 0x1f,
                       in_fpscr = uVar16 | (uint)(NAN(param_3) || NAN(fVar40)) << 0x1c,
                       (byte)(uVar16 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) {
                      pcVar14 = pcVar24 + 1;
                      while( true ) {
                        pcVar14 = pcVar14 + -1;
                        *pcVar14 = cVar20;
                        iVar21 = iVar21 + -1;
                        pcVar24 = pcVar24 + -1;
                        if (*pcVar24 != '\0') break;
                        pfVar31 = pfVar31 + -1;
                        fVar40 = *pfVar31 - fVar42;
                        uVar16 = in_fpscr & 0xfffffff;
                        uVar1 = uVar16 | (uint)(param_2 == fVar40) << 0x1e;
                        in_fpscr = uVar1 | (uint)(fVar40 <= param_2) << 0x1d;
                        if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) ||
                           (uVar16 = uVar16 | (uint)(param_3 < fVar40) << 0x1f,
                           in_fpscr = uVar16 | (uint)(NAN(param_3) || NAN(fVar40)) << 0x1c,
                           (byte)(uVar16 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) break;
                      }
                    }
                  }
                  iVar30 = iVar29 + 1;
                  if (*(char *)(iVar32 + iVar30) == '\0') {
                    fVar40 = ((float *)(iVar33 + iVar38))[1] - fVar42;
                    uVar16 = in_fpscr & 0xfffffff;
                    uVar1 = uVar16 | (uint)(param_2 == fVar40) << 0x1e;
                    in_fpscr = uVar1 | (uint)(fVar40 <= param_2) << 0x1d;
                    if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) &&
                       (uVar16 = uVar16 | (uint)(param_3 < fVar40) << 0x1f,
                       in_fpscr = uVar16 | (uint)(NAN(param_3) || NAN(fVar40)) << 0x1c,
                       (byte)(uVar16 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) {
                      pcVar14 = (char *)(iVar29 + 1 + iVar32);
                      pfVar31 = (float *)(iVar38 + 8 + iVar33);
                      pcVar24 = (char *)(iVar32 + iVar30 + -1);
                      while( true ) {
                        pcVar24 = pcVar24 + 1;
                        *pcVar24 = cVar20;
                        iVar30 = iVar30 + 1;
                        pcVar14 = pcVar14 + 1;
                        if (*pcVar14 != '\0') break;
                        fVar40 = *pfVar31;
                        pfVar31 = pfVar31 + 1;
                        fVar40 = fVar40 - fVar42;
                        uVar16 = in_fpscr & 0xfffffff;
                        uVar1 = uVar16 | (uint)(param_2 == fVar40) << 0x1e;
                        in_fpscr = uVar1 | (uint)(fVar40 <= param_2) << 0x1d;
                        if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) ||
                           (uVar16 = uVar16 | (uint)(param_3 < fVar40) << 0x1f,
                           in_fpscr = uVar16 | (uint)(NAN(param_3) || NAN(fVar40)) << 0x1c,
                           (byte)(uVar16 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) break;
                      }
                    }
                  }
                  psVar22[1] = (short)iVar21 + 1;
                  psVar35 = psVar22 + 6;
                  *psVar22 = local_c8;
                  psVar22[2] = (short)iVar30 + -1;
                  psVar22[5] = -sVar12;
                  psVar22[3] = uVar9;
                  psVar22[4] = uVar10;
                  if (psVar35 == local_dc) {
                    psVar15 = (short *)*param_12;
                    psVar22 = (short *)param_12[1];
                    iVar29 = (int)psVar22 - (int)psVar15 >> 2;
                    piVar27 = (int *)(iVar29 * -0x55555555);
                    piVar19 = (int *)(iVar29 * 0x55555556);
                    if (piVar27 < piVar19) {
                      FUN_0032107c(param_12,piVar27);
                      psVar15 = (short *)*param_12;
                      psVar22 = (short *)param_12[1];
                    }
                    else {
                      piVar28 = piVar27;
                      if (piVar19 < piVar27) {
                        psVar22 = psVar15 + iVar29 * 4;
                        piVar28 = param_12;
                      }
                      if (piVar19 < piVar27) {
                        piVar28[1] = (int)psVar22;
                      }
                    }
                    psVar35 = (short *)(((int)local_dc - (int)local_b4) + (int)psVar15);
                    local_dc = psVar22;
                    local_b4 = psVar15;
                  }
                }
              }
            }
            iVar29 = iVar30 + 1;
            psVar22 = psVar35;
          } while (iVar29 <= iVar36);
        }
        local_d0 = local_d0 + 0xc;
      } while (local_d0 != 0x24);
      psVar22 = psVar35;
      if ((param_11 & 0x20000) == 0) {
        if (uVar26 <= uVar34) {
          if ((int)(uVar26 + 1) < (int)(uVar34 - 6)) {
            uVar13 = (uVar34 - 8) - uVar26;
            iVar29 = uVar26 + 8;
            pfVar31 = (float *)(iVar23 + uVar26 * 4);
            do {
              uVar26 = uVar26 + 8;
              HintPreloadData(pfVar31 + 0x22);
              *pfVar31 = param_1;
              pfVar31[1] = param_1;
              pfVar31[2] = param_1;
              pfVar31[3] = param_1;
              pfVar31[4] = param_1;
              pfVar31[5] = param_1;
              pfVar31[6] = param_1;
              pfVar31[7] = param_1;
              pfVar31 = pfVar31 + 8;
            } while ((uVar13 & 0xfffffff8) + iVar29 != uVar26);
          }
          pfVar31 = (float *)(iVar23 + uVar26 * 4);
          do {
            uVar26 = uVar26 + 1;
            *pfVar31 = param_1;
            pfVar31 = pfVar31 + 1;
          } while ((int)uVar26 <= (int)uVar34);
        }
      }
      else if ((param_10 != (double *)0x0) && (uVar26 <= uVar34)) {
        if ((int)(uVar26 + 1) < (int)(uVar34 - 6)) {
          uVar13 = (uVar34 - 8) - uVar26;
          iVar33 = uVar26 + 8;
          iVar29 = iVar23 + (uVar26 + 0x1d) * 4;
          do {
            pfVar31 = (float *)(iVar29 + -0x74);
            uVar26 = uVar26 + 8;
            pfVar18 = (float *)(iVar29 + -0x70);
            pfVar37 = (float *)(iVar29 + -0x6c);
            pfVar3 = (float *)(iVar29 + -0x68);
            pfVar4 = (float *)(iVar29 + -100);
            pfVar5 = (float *)(iVar29 + -0x60);
            pfVar6 = (float *)(iVar29 + -0x5c);
            pfVar7 = (float *)(iVar29 + -0x58);
            HintPreloadData(iVar29);
            iVar29 = iVar29 + 0x20;
            fVar43 = fVar43 + *pfVar31 + *pfVar18 + *pfVar37 + *pfVar3 + *pfVar4 + *pfVar5 + *pfVar6
                     + *pfVar7;
          } while ((uVar13 & 0xfffffff8) + iVar33 != uVar26);
        }
        pfVar31 = (float *)(iVar23 + uVar26 * 4);
        do {
          fVar40 = *pfVar31;
          pfVar31 = pfVar31 + 1;
          uVar26 = uVar26 + 1;
          fVar43 = fVar43 + fVar40;
        } while ((int)uVar26 <= (int)uVar34);
        if (local_b4 == psVar35) break;
        goto LAB_00321c4c;
      }
    } while (local_b4 != psVar35);
  }
  if (param_10 != (double *)0x0) {
    dVar39 = (double)VectorSignedToFloat(local_90,(byte)(in_fpscr >> 0x16) & 3);
    *(uint *)(param_10 + 6) = (local_b0 - local_c0) + 1;
    *(uint *)((int)param_10 + 0x34) = (local_94 - local_8c) + 1;
    *(uint *)(param_10 + 5) = local_c0;
    *(uint *)((int)param_10 + 0x2c) = local_8c;
    *param_10 = dVar39;
    if ((param_11 & 0x20000) == 0) {
      *(undefined4 *)(param_10 + 2) = 0;
      *(undefined4 *)((int)param_10 + 0x14) = 0;
      *(undefined4 *)(param_10 + 3) = 0;
      *(undefined4 *)((int)param_10 + 0x1c) = 0;
      *(undefined4 *)(param_10 + 4) = 0;
      *(undefined4 *)((int)param_10 + 0x24) = 0;
      param_10[1] = (double)param_1;
      return;
    }
    if (local_90 == 0) {
      dVar39 = 0.0;
    }
    else {
      dVar39 = 1.0 / dVar39;
    }
    *(undefined4 *)(param_10 + 2) = 0;
    *(undefined4 *)((int)param_10 + 0x14) = 0;
    *(undefined4 *)(param_10 + 3) = 0;
    *(undefined4 *)((int)param_10 + 0x1c) = 0;
    *(undefined4 *)(param_10 + 4) = 0;
    *(undefined4 *)((int)param_10 + 0x24) = 0;
    param_10[1] = (double)fVar43 * dVar39;
  }
  return;
}

