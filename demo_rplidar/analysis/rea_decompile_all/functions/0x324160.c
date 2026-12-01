// rea decompile_all
// name: FUN_00324160
// address: 0x324160
// body: available
// range: 0x324160-0x3253ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00324160(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,
                 float *param_7,float *param_8,double *param_9,uint param_10,int *param_11)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  undefined8 uVar7;
  short sVar8;
  short *psVar9;
  float *pfVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  float *pfVar14;
  int iVar15;
  char *pcVar16;
  int iVar17;
  short *psVar18;
  float fVar19;
  char cVar20;
  float *pfVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int *piVar25;
  char *pcVar26;
  int *piVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  short *psVar34;
  uint in_fpscr;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar40;
  double dVar39;
  float fVar41;
  float fVar42;
  short *local_f8;
  int local_ec;
  short *local_e8;
  uint local_e4;
  uint local_e0;
  short *local_d8;
  uint local_b8;
  int local_b4;
  short local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a0;
  float local_8c;
  float local_88;
  float local_84;
  undefined1 local_80 [4];
  undefined4 uStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  int local_60 [6];
  int local_48;
  int local_44;
  int local_40;
  
  local_b8 = param_6;
  uVar22 = local_b8;
  param_3 = param_3 + param_4 + 1;
  local_8c = 0.0;
  iVar15 = param_4 * param_6 + param_3;
  local_88 = 0.0;
  local_84 = 0.0;
  if ((param_10 & 0xff00) == 0) {
    cVar20 = '\x01';
  }
  else {
    cVar20 = (char)(param_10 >> 8);
  }
  local_e4 = param_5;
  if (*(char *)(iVar15 + param_5) != '\0') {
    return;
  }
  iVar30 = param_5 * 0xc;
  local_d8 = (short *)*param_11;
  local_f8 = (short *)param_11[1];
  *(char *)(iVar15 + param_5) = cVar20;
  cVar3 = *(char *)(iVar15 + param_5 + 1);
  iVar32 = param_2 * param_6 + param_1;
  pfVar21 = (float *)(iVar32 + iVar30);
  fVar42 = pfVar21[2];
  fVar35 = (float)*(undefined8 *)pfVar21;
  fVar38 = (float)((ulonglong)*(undefined8 *)pfVar21 >> 0x20);
  local_e0 = param_5;
  if ((param_10 & 0x10000) == 0) {
    if (cVar3 == '\0') {
      pcVar16 = (char *)(param_5 + 1 + iVar15);
      pfVar14 = pfVar21;
      while( true ) {
        fVar40 = pfVar14[3] - *pfVar14;
        uVar11 = in_fpscr & 0xfffffff;
        uVar23 = uVar11 | (uint)(*param_8 == fVar40) << 0x1e;
        in_fpscr = uVar23 | (uint)(fVar40 <= *param_8) << 0x1d;
        if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar23 >> 0x1e,0)) ||
           (uVar23 = uVar11 | (uint)(param_8[3] < fVar40) << 0x1f,
           in_fpscr = uVar23 | (uint)(NAN(param_8[3]) || NAN(fVar40)) << 0x1c,
           (byte)(uVar23 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) break;
        fVar40 = pfVar14[4] - pfVar14[1];
        uVar23 = uVar11 | (uint)(param_8[1] == fVar40) << 0x1e;
        in_fpscr = uVar23 | (uint)(fVar40 <= param_8[1]) << 0x1d;
        if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar23 >> 0x1e,0)) ||
           (uVar23 = uVar11 | (uint)(param_8[4] < fVar40) << 0x1f,
           in_fpscr = uVar23 | (uint)(NAN(param_8[4]) || NAN(fVar40)) << 0x1c,
           (byte)(uVar23 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) break;
        fVar40 = pfVar14[5] - pfVar14[2];
        uVar23 = uVar11 | (uint)(param_8[2] == fVar40) << 0x1e;
        in_fpscr = uVar23 | (uint)(fVar40 <= param_8[2]) << 0x1d;
        if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar23 >> 0x1e,0)) ||
           (uVar11 = uVar11 | (uint)(param_8[5] < fVar40) << 0x1f,
           in_fpscr = uVar11 | (uint)(NAN(param_8[5]) || NAN(fVar40)) << 0x1c,
           (byte)(uVar11 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) break;
        *pcVar16 = cVar20;
        local_e0 = local_e0 + 1;
        pcVar16 = pcVar16 + 1;
        pfVar14 = pfVar14 + 3;
        if (*pcVar16 != '\0') break;
      }
    }
    else {
    }
    pcVar16 = (char *)(iVar15 + (param_5 - 1));
    if (*(char *)(iVar15 + (param_5 - 1)) == '\0') {
      while( true ) {
        fVar40 = pfVar21[-3] - *pfVar21;
        uVar11 = in_fpscr & 0xfffffff;
        uVar23 = uVar11 | (uint)(*param_8 == fVar40) << 0x1e;
        in_fpscr = uVar23 | (uint)(fVar40 <= *param_8) << 0x1d;
        if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar23 >> 0x1e,0)) ||
           (uVar23 = uVar11 | (uint)(param_8[3] < fVar40) << 0x1f,
           in_fpscr = uVar23 | (uint)(NAN(param_8[3]) || NAN(fVar40)) << 0x1c,
           (byte)(uVar23 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) break;
        fVar40 = pfVar21[-2] - pfVar21[1];
        uVar23 = uVar11 | (uint)(param_8[1] == fVar40) << 0x1e;
        in_fpscr = uVar23 | (uint)(fVar40 <= param_8[1]) << 0x1d;
        if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar23 >> 0x1e,0)) ||
           (uVar23 = uVar11 | (uint)(param_8[4] < fVar40) << 0x1f,
           in_fpscr = uVar23 | (uint)(NAN(param_8[4]) || NAN(fVar40)) << 0x1c,
           (byte)(uVar23 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) break;
        fVar40 = pfVar21[-1] - pfVar21[2];
        uVar23 = uVar11 | (uint)(param_8[2] == fVar40) << 0x1e;
        in_fpscr = uVar23 | (uint)(fVar40 <= param_8[2]) << 0x1d;
        if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar23 >> 0x1e,0)) ||
           (uVar11 = uVar11 | (uint)(param_8[5] < fVar40) << 0x1f,
           in_fpscr = uVar11 | (uint)(NAN(param_8[5]) || NAN(fVar40)) << 0x1c,
           (byte)(uVar11 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) break;
        *pcVar16 = cVar20;
        param_5 = param_5 - 1;
        pcVar16 = pcVar16 + -1;
        pfVar21 = pfVar21 + -3;
        if (*pcVar16 != '\0') break;
      }
LAB_0032466a:
      local_e4 = param_5;
    }
  }
  else {
    if (cVar3 == '\0') {
      pfVar14 = (float *)(iVar30 + 0xc + iVar32);
      fVar40 = *pfVar14 - fVar35;
      uVar11 = in_fpscr & 0xfffffff;
      uVar23 = uVar11 | (uint)(fVar40 < *param_8) << 0x1f;
      in_fpscr = uVar23 | (uint)(NAN(fVar40) || NAN(*param_8)) << 0x1c;
      if (((byte)(uVar23 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) ||
         (uVar11 = uVar11 | (uint)(param_8[3] < fVar40) << 0x1f,
         in_fpscr = uVar11 | (uint)(NAN(param_8[3]) || NAN(fVar40)) << 0x1c,
         (byte)(uVar11 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) goto LAB_003245e2;
      uVar7 = *(undefined8 *)(pfVar14 + 1);
      iVar31 = iVar30 + 0x68 + iVar32;
      fVar40 = (float)uVar7;
      fVar19 = (float)((ulonglong)uVar7 >> 0x20);
      pcVar16 = (char *)(param_5 + 1 + iVar15);
      while( true ) {
        fVar19 = fVar19 - fVar42;
        fVar40 = fVar40 - fVar38;
        uVar11 = in_fpscr & 0xfffffff;
        uVar23 = uVar11 | (uint)(param_8[1] == fVar40) << 0x1e;
        in_fpscr = uVar23 | (uint)(fVar40 <= param_8[1]) << 0x1d;
        if (((((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar23 >> 0x1e,0)) ||
             (uVar23 = uVar11 | (uint)(param_8[4] < fVar40) << 0x1f,
             in_fpscr = uVar23 | (uint)(NAN(param_8[4]) || NAN(fVar40)) << 0x1c,
             (byte)(uVar23 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) ||
            (uVar23 = uVar11 | (uint)(param_8[2] == fVar19) << 0x1e,
            in_fpscr = uVar23 | (uint)(fVar19 <= param_8[2]) << 0x1d,
            (bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar23 >> 0x1e,0))) ||
           (uVar23 = uVar11 | (uint)(param_8[5] < fVar19) << 0x1f,
           in_fpscr = uVar23 | (uint)(NAN(param_8[5]) || NAN(fVar19)) << 0x1c,
           (byte)(uVar23 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) break;
        *pcVar16 = cVar20;
        local_e0 = local_e0 + 1;
        pcVar16 = pcVar16 + 1;
        if (*pcVar16 != '\0') break;
        fVar40 = *(float *)(iVar31 + -0x4c);
        fVar19 = *(float *)(iVar31 + -0x48);
        fVar36 = *(float *)(iVar31 + -0x50) - fVar35;
        HintPreloadData(iVar31);
        iVar31 = iVar31 + 0xc;
        uVar23 = uVar11 | (uint)(*param_8 == fVar36) << 0x1e;
        in_fpscr = uVar23 | (uint)(fVar36 <= *param_8) << 0x1d;
        if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar23 >> 0x1e,0)) ||
           (uVar11 = uVar11 | (uint)(param_8[3] < fVar36) << 0x1f,
           in_fpscr = uVar11 | (uint)(NAN(param_8[3]) || NAN(fVar36)) << 0x1c,
           (byte)(uVar11 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) break;
      }
    }
    else {
LAB_003245e2:
    }
    pcVar16 = (char *)(iVar15 + (param_5 - 1));
    if (*(char *)(iVar15 + (param_5 - 1)) == '\0') {
      pfVar14 = (float *)(iVar32 + iVar30 + -0xc);
      fVar40 = *pfVar14 - fVar35;
      uVar11 = in_fpscr & 0xfffffff;
      uVar23 = uVar11 | (uint)(*param_8 == fVar40) << 0x1e;
      in_fpscr = uVar23 | (uint)(fVar40 <= *param_8) << 0x1d;
      if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar23 >> 0x1e,0)) &&
         (uVar11 = uVar11 | (uint)(param_8[3] < fVar40) << 0x1f,
         in_fpscr = uVar11 | (uint)(NAN(param_8[3]) || NAN(fVar40)) << 0x1c,
         (byte)(uVar11 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) {
        uVar7 = *(undefined8 *)(pfVar14 + 1);
        fVar40 = (float)uVar7;
        fVar19 = (float)((ulonglong)uVar7 >> 0x20);
        do {
          fVar19 = fVar19 - fVar42;
          fVar40 = fVar40 - fVar38;
          uVar11 = in_fpscr & 0xfffffff;
          uVar23 = uVar11 | (uint)(param_8[1] == fVar40) << 0x1e;
          in_fpscr = uVar23 | (uint)(fVar40 <= param_8[1]) << 0x1d;
          if (((((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar23 >> 0x1e,0)) ||
               (uVar23 = uVar11 | (uint)(param_8[4] < fVar40) << 0x1f,
               in_fpscr = uVar23 | (uint)(NAN(param_8[4]) || NAN(fVar40)) << 0x1c,
               (byte)(uVar23 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) ||
              (uVar23 = uVar11 | (uint)(param_8[2] == fVar19) << 0x1e,
              in_fpscr = uVar23 | (uint)(fVar19 <= param_8[2]) << 0x1d,
              (bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar23 >> 0x1e,0))) ||
             (uVar23 = uVar11 | (uint)(param_8[5] < fVar19) << 0x1f,
             in_fpscr = uVar23 | (uint)(NAN(param_8[5]) || NAN(fVar19)) << 0x1c,
             (byte)(uVar23 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) break;
          *pcVar16 = cVar20;
          param_5 = param_5 - 1;
          pcVar16 = pcVar16 + -1;
          if (*pcVar16 != '\0') break;
          fVar40 = pfVar21[-5];
          fVar19 = pfVar21[-4];
          fVar36 = pfVar21[-6] - fVar35;
          uVar23 = uVar11 | (uint)(*param_8 == fVar36) << 0x1e;
          in_fpscr = uVar23 | (uint)(fVar36 <= *param_8) << 0x1d;
          if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar23 >> 0x1e,0)) break;
          uVar11 = uVar11 | (uint)(param_8[3] < fVar36) << 0x1f;
          in_fpscr = uVar11 | (uint)(NAN(param_8[3]) || NAN(fVar36)) << 0x1c;
          pfVar21 = pfVar21 + -3;
        } while ((byte)(uVar11 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1));
        goto LAB_0032466a;
      }
    }
  }
  local_b8._0_2_ = (short)param_6;
  psVar18 = local_d8 + 6;
  local_d8[2] = (short)local_e0;
  local_d8[4] = (short)local_e0;
  local_d8[3] = (short)local_e0 + 1;
  *local_d8 = (short)local_b8;
  local_d8[1] = (short)local_e4;
  local_d8[5] = 1;
  local_b8 = uVar22;
  if (local_f8 == psVar18) {
    local_d8 = (short *)*param_11;
    local_f8 = (short *)param_11[1];
    iVar15 = (int)local_f8 - (int)local_d8 >> 2;
    if ((uint)(iVar15 * -0x55555555) < (uint)(iVar15 * 0x55555556)) {
      FUN_0032107c(param_11,iVar15 * -0x55555555);
      local_d8 = (short *)*param_11;
      local_f8 = (short *)param_11[1];
    }
    else if ((uint)(iVar15 * 0x55555556) < (uint)(iVar15 * -0x55555555)) {
      local_f8 = local_d8 + iVar15 * 4;
      param_11[1] = (int)local_f8;
    }
    psVar18 = local_d8 + 6;
    if (psVar18 != local_d8) goto LAB_00324240;
  }
  else if (psVar18 != local_d8) {
LAB_00324240:
    local_a0 = param_10 & 0x20000;
    uVar22 = (uint)((param_10 & 0xff) == 8);
    local_ac = param_6;
    local_b4 = 0;
LAB_0032426e:
    do {
      uVar4 = psVar18[-4];
      uVar11 = (uint)uVar4;
      psVar34 = psVar18 + -6;
      uVar5 = psVar18[-5];
      local_a8 = (uint)uVar5;
      local_60[4] = local_a8 - uVar22;
      local_48 = (int)psVar18[-1];
      uVar23 = uVar11 - local_a8;
      local_44 = (ushort)psVar18[-2] + 1;
      local_60[5] = (ushort)psVar18[-3] - 1;
      local_40 = uVar22 + uVar11;
      uVar6 = psVar18[-6];
      uVar24 = (uint)uVar6;
      local_60[3] = local_48;
      local_60[2] = local_40;
      local_60[1] = local_60[4];
      local_60[0] = -local_48;
      if (param_9 != (double *)0x0) {
        if ((int)local_e0 < (int)uVar11) {
          local_e0 = uVar11;
        }
        if ((int)local_a8 <= (int)local_e4) {
          local_e4 = local_a8;
        }
        if ((int)local_b8 < (int)uVar24) {
          local_b8 = uVar24;
        }
        if ((int)uVar24 <= (int)local_ac) {
          local_ac = uVar24;
        }
        local_b4 = local_b4 + uVar23 + 1;
      }
      iVar15 = uVar24 * param_2 + param_1;
      local_ec = 0;
      do {
        iVar30 = *(int *)((int)local_60 + local_ec + 4);
        iVar31 = uVar24 + *(int *)((int)local_60 + local_ec);
        iVar32 = *(int *)((int)local_60 + local_ec + 8);
        iVar33 = iVar31 * param_2 + param_1;
        iVar31 = iVar31 * param_4 + param_3;
        sVar8 = (short)*(int *)((int)local_60 + local_ec);
        if ((param_10 & 0x10000) == 0) {
          if ((param_10 & 0xff) == 8) {
            if (iVar30 <= iVar32) {
              local_b0 = uVar6 + sVar8;
              local_e8 = psVar34;
LAB_00324bc0:
              do {
                if (*(char *)(iVar31 + iVar30) == '\0') {
                  uVar28 = iVar30 - local_a8;
                  iVar29 = iVar30 * 0xc;
                  pfVar21 = (float *)(iVar33 + iVar29);
                  fVar36 = *pfVar21;
                  fVar40 = (float)*(undefined8 *)(pfVar21 + 1);
                  fVar19 = (float)((ulonglong)*(undefined8 *)(pfVar21 + 1) >> 0x20);
                  if (uVar23 < uVar28 - 1) {
LAB_00324ba8:
                    if (uVar28 <= uVar23) {
                      pfVar14 = (float *)(iVar15 + iVar29);
                      fVar37 = fVar36 - *pfVar14;
                      uVar1 = in_fpscr & 0xfffffff;
                      uVar2 = uVar1 | (uint)(*param_8 == fVar37) << 0x1e;
                      in_fpscr = uVar2 | (uint)(fVar37 <= *param_8) << 0x1d;
                      if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)) &&
                         (uVar2 = uVar1 | (uint)(param_8[3] < fVar37) << 0x1f,
                         in_fpscr = uVar2 | (uint)(NAN(param_8[3]) || NAN(fVar37)) << 0x1c,
                         (byte)(uVar2 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) {
                        fVar37 = fVar40 - pfVar14[1];
                        uVar2 = uVar1 | (uint)(param_8[1] == fVar37) << 0x1e;
                        in_fpscr = uVar2 | (uint)(fVar37 <= param_8[1]) << 0x1d;
                        if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)) &&
                           (uVar2 = uVar1 | (uint)(param_8[4] < fVar37) << 0x1f,
                           in_fpscr = uVar2 | (uint)(NAN(param_8[4]) || NAN(fVar37)) << 0x1c,
                           (byte)(uVar2 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) {
                          fVar37 = fVar19 - pfVar14[2];
                          uVar2 = uVar1 | (uint)(param_8[2] == fVar37) << 0x1e;
                          in_fpscr = uVar2 | (uint)(fVar37 <= param_8[2]) << 0x1d;
                          if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)) &&
                             (uVar1 = uVar1 | (uint)(param_8[5] < fVar37) << 0x1f,
                             in_fpscr = uVar1 | (uint)(NAN(param_8[5]) || NAN(fVar37)) << 0x1c,
                             (byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)))
                          goto LAB_00324c66;
                        }
                      }
                    }
                    if (uVar28 + 1 <= uVar23) {
                      pfVar14 = (float *)(iVar29 + 0xc + iVar15);
                      fVar36 = fVar36 - *pfVar14;
                      uVar28 = in_fpscr & 0xfffffff;
                      uVar1 = uVar28 | (uint)(*param_8 == fVar36) << 0x1e;
                      in_fpscr = uVar1 | (uint)(fVar36 <= *param_8) << 0x1d;
                      if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) &&
                         (uVar1 = uVar28 | (uint)(param_8[3] < fVar36) << 0x1f,
                         in_fpscr = uVar1 | (uint)(NAN(param_8[3]) || NAN(fVar36)) << 0x1c,
                         (byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) {
                        fVar40 = fVar40 - pfVar14[1];
                        uVar1 = uVar28 | (uint)(param_8[1] == fVar40) << 0x1e;
                        in_fpscr = uVar1 | (uint)(fVar40 <= param_8[1]) << 0x1d;
                        if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) &&
                           (uVar1 = uVar28 | (uint)(param_8[4] < fVar40) << 0x1f,
                           in_fpscr = uVar1 | (uint)(NAN(param_8[4]) || NAN(fVar40)) << 0x1c,
                           (byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) {
                          fVar19 = fVar19 - pfVar14[2];
                          uVar1 = uVar28 | (uint)(param_8[2] == fVar19) << 0x1e;
                          in_fpscr = uVar1 | (uint)(fVar19 <= param_8[2]) << 0x1d;
                          if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) &&
                             (uVar28 = uVar28 | (uint)(param_8[5] < fVar19) << 0x1f,
                             in_fpscr = uVar28 | (uint)(NAN(param_8[5]) || NAN(fVar19)) << 0x1c,
                             (byte)(uVar28 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)))
                          goto LAB_00324c66;
                        }
                      }
                    }
                  }
                  else {
                    pfVar14 = (float *)(iVar15 + iVar29 + -0xc);
                    fVar37 = fVar36 - *pfVar14;
                    uVar1 = in_fpscr & 0xfffffff;
                    uVar2 = uVar1 | (uint)(*param_8 == fVar37) << 0x1e;
                    in_fpscr = uVar2 | (uint)(fVar37 <= *param_8) << 0x1d;
                    if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar2 >> 0x1e,0)) ||
                       (uVar2 = uVar1 | (uint)(param_8[3] < fVar37) << 0x1f,
                       in_fpscr = uVar2 | (uint)(NAN(param_8[3]) || NAN(fVar37)) << 0x1c,
                       (byte)(uVar2 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) goto LAB_00324ba8;
                    fVar37 = fVar40 - pfVar14[1];
                    uVar2 = uVar1 | (uint)(param_8[1] == fVar37) << 0x1e;
                    in_fpscr = uVar2 | (uint)(fVar37 <= param_8[1]) << 0x1d;
                    if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar2 >> 0x1e,0)) ||
                       (uVar2 = uVar1 | (uint)(param_8[4] < fVar37) << 0x1f,
                       in_fpscr = uVar2 | (uint)(NAN(param_8[4]) || NAN(fVar37)) << 0x1c,
                       (byte)(uVar2 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) goto LAB_00324ba8;
                    fVar37 = fVar19 - pfVar14[2];
                    uVar2 = uVar1 | (uint)(param_8[2] == fVar37) << 0x1e;
                    in_fpscr = uVar2 | (uint)(fVar37 <= param_8[2]) << 0x1d;
                    if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar2 >> 0x1e,0)) ||
                       (uVar1 = uVar1 | (uint)(param_8[5] < fVar37) << 0x1f,
                       in_fpscr = uVar1 | (uint)(NAN(param_8[5]) || NAN(fVar37)) << 0x1c,
                       (byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) goto LAB_00324ba8;
LAB_00324c66:
                    iVar12 = iVar30 + -1;
                    *(char *)(iVar31 + iVar30) = cVar20;
                    pcVar16 = (char *)(iVar31 + iVar12);
                    if (*(char *)(iVar31 + iVar12) == '\0') {
                      pcVar26 = pcVar16 + 1;
                      while( true ) {
                        fVar40 = pfVar21[-3] - *pfVar21;
                        uVar28 = in_fpscr & 0xfffffff;
                        uVar1 = uVar28 | (uint)(*param_8 == fVar40) << 0x1e;
                        in_fpscr = uVar1 | (uint)(fVar40 <= *param_8) << 0x1d;
                        if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) ||
                           (uVar1 = uVar28 | (uint)(param_8[3] < fVar40) << 0x1f,
                           in_fpscr = uVar1 | (uint)(NAN(param_8[3]) || NAN(fVar40)) << 0x1c,
                           (byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) break;
                        fVar40 = pfVar21[-2] - pfVar21[1];
                        uVar1 = uVar28 | (uint)(param_8[1] == fVar40) << 0x1e;
                        in_fpscr = uVar1 | (uint)(fVar40 <= param_8[1]) << 0x1d;
                        if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) ||
                           (uVar1 = uVar28 | (uint)(param_8[4] < fVar40) << 0x1f,
                           in_fpscr = uVar1 | (uint)(NAN(param_8[4]) || NAN(fVar40)) << 0x1c,
                           (byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) break;
                        fVar40 = pfVar21[-1] - pfVar21[2];
                        uVar1 = uVar28 | (uint)(param_8[2] == fVar40) << 0x1e;
                        in_fpscr = uVar1 | (uint)(fVar40 <= param_8[2]) << 0x1d;
                        if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) ||
                           (uVar28 = uVar28 | (uint)(param_8[5] < fVar40) << 0x1f,
                           in_fpscr = uVar28 | (uint)(NAN(param_8[5]) || NAN(fVar40)) << 0x1c,
                           (byte)(uVar28 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) break;
                        pcVar26 = pcVar26 + -1;
                        *pcVar26 = cVar20;
                        iVar12 = iVar12 + -1;
                        pcVar16 = pcVar16 + -1;
                        pfVar21 = pfVar21 + -3;
                        if (*pcVar16 != '\0') break;
                      }
                    }
                    iVar17 = iVar30 + 1;
                    if (*(char *)(iVar31 + iVar17) == '\0') {
                      pcVar16 = (char *)(iVar31 + iVar17 + -1);
                      pcVar26 = (char *)(iVar30 + 1 + iVar31);
                      uVar28 = iVar30 - local_a8;
                      iVar30 = iVar29 + 0x24 + iVar33;
                      pfVar21 = (float *)(iVar29 + iVar15);
                      do {
                        fVar37 = *(float *)(iVar30 + -0x18);
                        fVar36 = *param_8;
                        HintPreloadData(iVar30);
                        HintPreloadData(iVar30 + 4);
                        fVar41 = fVar37 - *(float *)(iVar30 + -0x24);
                        fVar19 = *(float *)(iVar30 + -0x14);
                        fVar40 = *(float *)(iVar30 + -0x10);
                        uVar1 = in_fpscr & 0xfffffff;
                        uVar2 = uVar1 | (uint)(fVar36 == fVar41) << 0x1e;
                        in_fpscr = uVar2 | (uint)(fVar41 <= fVar36) << 0x1d;
                        if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar2 >> 0x1e,0)) ||
                           (uVar2 = uVar1 | (uint)(param_8[3] < fVar41) << 0x1f,
                           in_fpscr = uVar2 | (uint)(NAN(param_8[3]) || NAN(fVar41)) << 0x1c,
                           (byte)(uVar2 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) {
LAB_00324d26:
                          if (uVar28 <= uVar23) {
                            fVar41 = fVar37 - *pfVar21;
                            uVar1 = in_fpscr & 0xfffffff;
                            uVar2 = uVar1 | (uint)(fVar36 == fVar41) << 0x1e;
                            in_fpscr = uVar2 | (uint)(fVar41 <= fVar36) << 0x1d;
                            if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)) &&
                               (uVar2 = uVar1 | (uint)(param_8[3] < fVar41) << 0x1f,
                               in_fpscr = uVar2 | (uint)(NAN(param_8[3]) || NAN(fVar41)) << 0x1c,
                               (byte)(uVar2 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) {
                              fVar41 = fVar19 - pfVar21[1];
                              uVar2 = uVar1 | (uint)(param_8[1] == fVar41) << 0x1e;
                              in_fpscr = uVar2 | (uint)(fVar41 <= param_8[1]) << 0x1d;
                              if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0))
                                 && (uVar2 = uVar1 | (uint)(param_8[4] < fVar41) << 0x1f,
                                    in_fpscr = uVar2 | (uint)(NAN(param_8[4]) || NAN(fVar41)) <<
                                                       0x1c,
                                    (byte)(uVar2 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) {
                                fVar41 = fVar40 - pfVar21[2];
                                uVar2 = uVar1 | (uint)(param_8[2] == fVar41) << 0x1e;
                                in_fpscr = uVar2 | (uint)(fVar41 <= param_8[2]) << 0x1d;
                                if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)
                                    ) && (uVar1 = uVar1 | (uint)(param_8[5] < fVar41) << 0x1f,
                                         in_fpscr = uVar1 | (uint)(NAN(param_8[5]) || NAN(fVar41))
                                                            << 0x1c,
                                         (byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)))
                                goto LAB_00324e96;
                              }
                            }
                          }
                          if (uVar28 + 1 <= uVar23) {
                            fVar41 = fVar37 - pfVar21[3];
                            uVar1 = in_fpscr & 0xfffffff;
                            uVar2 = uVar1 | (uint)(fVar36 == fVar41) << 0x1e;
                            in_fpscr = uVar2 | (uint)(fVar41 <= fVar36) << 0x1d;
                            if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)) &&
                               (uVar2 = uVar1 | (uint)(param_8[3] < fVar41) << 0x1f,
                               in_fpscr = uVar2 | (uint)(NAN(param_8[3]) || NAN(fVar41)) << 0x1c,
                               (byte)(uVar2 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) {
                              fVar41 = fVar19 - pfVar21[4];
                              uVar2 = uVar1 | (uint)(param_8[1] == fVar41) << 0x1e;
                              in_fpscr = uVar2 | (uint)(fVar41 <= param_8[1]) << 0x1d;
                              if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0))
                                 && (uVar2 = uVar1 | (uint)(param_8[4] < fVar41) << 0x1f,
                                    in_fpscr = uVar2 | (uint)(NAN(param_8[4]) || NAN(fVar41)) <<
                                                       0x1c,
                                    (byte)(uVar2 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) {
                                fVar41 = fVar40 - pfVar21[5];
                                uVar2 = uVar1 | (uint)(param_8[2] == fVar41) << 0x1e;
                                in_fpscr = uVar2 | (uint)(fVar41 <= param_8[2]) << 0x1d;
                                if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)
                                    ) && (uVar1 = uVar1 | (uint)(param_8[5] < fVar41) << 0x1f,
                                         in_fpscr = uVar1 | (uint)(NAN(param_8[5]) || NAN(fVar41))
                                                            << 0x1c,
                                         (byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)))
                                goto LAB_00324e96;
                              }
                            }
                          }
                          if (uVar23 < uVar28 + 2) break;
                          fVar37 = fVar37 - pfVar21[6];
                          uVar1 = in_fpscr & 0xfffffff;
                          uVar2 = uVar1 | (uint)(fVar36 == fVar37) << 0x1e;
                          in_fpscr = uVar2 | (uint)(fVar37 <= fVar36) << 0x1d;
                          if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar2 >> 0x1e,0)) ||
                             (uVar2 = uVar1 | (uint)(param_8[3] < fVar37) << 0x1f,
                             in_fpscr = uVar2 | (uint)(NAN(param_8[3]) || NAN(fVar37)) << 0x1c,
                             (byte)(uVar2 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) break;
                          fVar19 = fVar19 - pfVar21[7];
                          uVar2 = uVar1 | (uint)(param_8[1] == fVar19) << 0x1e;
                          in_fpscr = uVar2 | (uint)(fVar19 <= param_8[1]) << 0x1d;
                          if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar2 >> 0x1e,0)) ||
                             (uVar2 = uVar1 | (uint)(param_8[4] < fVar19) << 0x1f,
                             in_fpscr = uVar2 | (uint)(NAN(param_8[4]) || NAN(fVar19)) << 0x1c,
                             (byte)(uVar2 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) break;
                          fVar40 = fVar40 - pfVar21[8];
                          uVar2 = uVar1 | (uint)(param_8[2] == fVar40) << 0x1e;
                          in_fpscr = uVar2 | (uint)(fVar40 <= param_8[2]) << 0x1d;
                          if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar2 >> 0x1e,0)) ||
                             (uVar1 = uVar1 | (uint)(param_8[5] < fVar40) << 0x1f,
                             in_fpscr = uVar1 | (uint)(NAN(param_8[5]) || NAN(fVar40)) << 0x1c,
                             (byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) break;
                        }
                        else {
                          fVar41 = fVar19 - *(float *)(iVar30 + -0x20);
                          uVar2 = uVar1 | (uint)(param_8[1] == fVar41) << 0x1e;
                          in_fpscr = uVar2 | (uint)(fVar41 <= param_8[1]) << 0x1d;
                          if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar2 >> 0x1e,0)) ||
                             (uVar2 = uVar1 | (uint)(param_8[4] < fVar41) << 0x1f,
                             in_fpscr = uVar2 | (uint)(NAN(param_8[4]) || NAN(fVar41)) << 0x1c,
                             (byte)(uVar2 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)))
                          goto LAB_00324d26;
                          fVar41 = fVar40 - *(float *)(iVar30 + -0x1c);
                          uVar2 = uVar1 | (uint)(param_8[2] == fVar41) << 0x1e;
                          in_fpscr = uVar2 | (uint)(fVar41 <= param_8[2]) << 0x1d;
                          if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar2 >> 0x1e,0)) ||
                             (uVar1 = uVar1 | (uint)(param_8[5] < fVar41) << 0x1f,
                             in_fpscr = uVar1 | (uint)(NAN(param_8[5]) || NAN(fVar41)) << 0x1c,
                             (byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)))
                          goto LAB_00324d26;
                        }
LAB_00324e96:
                        uVar28 = uVar28 + 1;
                        pcVar16 = pcVar16 + 1;
                        *pcVar16 = cVar20;
                        iVar17 = iVar17 + 1;
                        pcVar26 = pcVar26 + 1;
                        iVar30 = iVar30 + 0xc;
                        pfVar21 = pfVar21 + 3;
                      } while (*pcVar26 == '\0');
                    }
                    local_e8[2] = (short)iVar17 + -1;
                    *local_e8 = local_b0;
                    local_e8[5] = -sVar8;
                    psVar18 = local_e8 + 6;
                    local_e8[1] = (short)iVar12 + 1;
                    local_e8[3] = uVar5;
                    local_e8[4] = uVar4;
                    iVar30 = iVar17;
                    local_e8 = psVar18;
                    if (psVar18 == local_f8) {
                      psVar34 = (short *)*param_11;
                      psVar18 = (short *)param_11[1];
                      iVar30 = (int)psVar18 - (int)psVar34 >> 2;
                      piVar25 = (int *)(iVar30 * -0x55555555);
                      piVar13 = (int *)(iVar30 * 0x55555556);
                      if (piVar25 < piVar13) {
                        FUN_0032107c(param_11,piVar25);
                        psVar34 = (short *)*param_11;
                        psVar18 = (short *)param_11[1];
                      }
                      else {
                        piVar27 = piVar25;
                        if (piVar13 < piVar25) {
                          psVar18 = psVar34 + iVar30 * 4;
                          piVar27 = param_11;
                        }
                        if (piVar13 < piVar25) {
                          piVar27[1] = (int)psVar18;
                        }
                      }
                      iVar30 = iVar17 + 1;
                      local_e8 = (short *)((int)psVar34 + ((int)local_f8 - (int)local_d8));
                      local_f8 = psVar18;
                      local_d8 = psVar34;
                      if (iVar32 < iVar30) break;
                      goto LAB_00324bc0;
                    }
                  }
                }
                iVar30 = iVar30 + 1;
              } while (iVar30 <= iVar32);
              psVar34 = local_e8;
            }
          }
          else if (iVar30 <= iVar32) {
            local_e8._0_2_ = uVar6 + sVar8;
            do {
              psVar18 = psVar34;
              if (*(char *)(iVar31 + iVar30) == '\0') {
                pfVar21 = (float *)(iVar33 + iVar30 * 0xc);
                pfVar14 = (float *)(iVar30 * 0xc + iVar15);
                fVar40 = *pfVar21 - *pfVar14;
                uVar28 = in_fpscr & 0xfffffff;
                uVar1 = uVar28 | (uint)(*param_8 == fVar40) << 0x1e;
                in_fpscr = uVar1 | (uint)(fVar40 <= *param_8) << 0x1d;
                if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
                  uVar1 = uVar28 | (uint)(param_8[3] < fVar40) << 0x1f;
                  in_fpscr = uVar1 | (uint)(NAN(param_8[3]) || NAN(fVar40)) << 0x1c;
                  if ((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
                    fVar40 = pfVar21[1] - pfVar14[1];
                    uVar1 = uVar28 | (uint)(param_8[1] == fVar40) << 0x1e;
                    in_fpscr = uVar1 | (uint)(fVar40 <= param_8[1]) << 0x1d;
                    if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
                      uVar1 = uVar28 | (uint)(param_8[4] < fVar40) << 0x1f;
                      in_fpscr = uVar1 | (uint)(NAN(param_8[4]) || NAN(fVar40)) << 0x1c;
                      if ((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
                        fVar40 = pfVar21[2] - pfVar14[2];
                        uVar1 = uVar28 | (uint)(param_8[2] == fVar40) << 0x1e;
                        in_fpscr = uVar1 | (uint)(fVar40 <= param_8[2]) << 0x1d;
                        if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
                          uVar28 = uVar28 | (uint)(param_8[5] < fVar40) << 0x1f;
                          in_fpscr = uVar28 | (uint)(NAN(param_8[5]) || NAN(fVar40)) << 0x1c;
                          if ((byte)(uVar28 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
                            iVar29 = iVar30 + -1;
                            *(char *)(iVar31 + iVar30) = cVar20;
                            pcVar16 = (char *)(iVar31 + iVar29);
                            if (*(char *)(iVar31 + iVar29) == '\0') {
                              pcVar26 = pcVar16 + 1;
                              pfVar10 = pfVar21;
                              while( true ) {
                                fVar40 = pfVar10[-3] - *pfVar10;
                                uVar28 = in_fpscr & 0xfffffff;
                                uVar1 = uVar28 | (uint)(*param_8 == fVar40) << 0x1e;
                                in_fpscr = uVar1 | (uint)(fVar40 <= *param_8) << 0x1d;
                                if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)
                                    ) || (uVar1 = uVar28 | (uint)(param_8[3] < fVar40) << 0x1f,
                                         in_fpscr = uVar1 | (uint)(NAN(param_8[3]) || NAN(fVar40))
                                                            << 0x1c,
                                         (byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)))
                                break;
                                fVar40 = pfVar10[-2] - pfVar10[1];
                                uVar1 = uVar28 | (uint)(param_8[1] == fVar40) << 0x1e;
                                in_fpscr = uVar1 | (uint)(fVar40 <= param_8[1]) << 0x1d;
                                if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)
                                    ) || (uVar1 = uVar28 | (uint)(param_8[4] < fVar40) << 0x1f,
                                         in_fpscr = uVar1 | (uint)(NAN(param_8[4]) || NAN(fVar40))
                                                            << 0x1c,
                                         (byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)))
                                break;
                                fVar40 = pfVar10[-1] - pfVar10[2];
                                uVar1 = uVar28 | (uint)(param_8[2] == fVar40) << 0x1e;
                                in_fpscr = uVar1 | (uint)(fVar40 <= param_8[2]) << 0x1d;
                                if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)
                                    ) || (uVar28 = uVar28 | (uint)(param_8[5] < fVar40) << 0x1f,
                                         in_fpscr = uVar28 | (uint)(NAN(param_8[5]) || NAN(fVar40))
                                                             << 0x1c,
                                         (byte)(uVar28 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)))
                                break;
                                pcVar26 = pcVar26 + -1;
                                *pcVar26 = cVar20;
                                iVar29 = iVar29 + -1;
                                pcVar16 = pcVar16 + -1;
                                pfVar10 = pfVar10 + -3;
                                if (*pcVar16 != '\0') break;
                              }
                            }
                            iVar12 = iVar30 + 1;
                            pcVar26 = (char *)(iVar30 + 1 + iVar31);
                            pcVar16 = (char *)(iVar31 + iVar12 + -1);
                            cVar3 = *(char *)(iVar31 + iVar12);
                            iVar30 = iVar12;
                            while (cVar3 == '\0') {
                              fVar40 = *param_8;
                              fVar19 = pfVar21[3] - *pfVar21;
                              uVar28 = in_fpscr & 0xfffffff;
                              uVar1 = uVar28 | (uint)(fVar40 == fVar19) << 0x1e;
                              in_fpscr = uVar1 | (uint)(fVar19 <= fVar40) << 0x1d;
                              if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0))
                                 || (uVar1 = uVar28 | (uint)(param_8[3] < fVar19) << 0x1f,
                                    in_fpscr = uVar1 | (uint)(NAN(param_8[3]) || NAN(fVar19)) <<
                                                       0x1c,
                                    (byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) {
LAB_0032494a:
                                fVar19 = pfVar21[3] - pfVar14[3];
                                uVar28 = in_fpscr & 0xfffffff;
                                uVar1 = uVar28 | (uint)(fVar40 == fVar19) << 0x1e;
                                in_fpscr = uVar1 | (uint)(fVar19 <= fVar40) << 0x1d;
                                if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)
                                    ) || (uVar1 = uVar28 | (uint)(param_8[3] < fVar19) << 0x1f,
                                         in_fpscr = uVar1 | (uint)(NAN(param_8[3]) || NAN(fVar19))
                                                            << 0x1c,
                                         (byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)))
                                break;
                                fVar40 = pfVar21[4] - pfVar14[4];
                                uVar1 = uVar28 | (uint)(param_8[1] == fVar40) << 0x1e;
                                in_fpscr = uVar1 | (uint)(fVar40 <= param_8[1]) << 0x1d;
                                if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)
                                    ) || (uVar1 = uVar28 | (uint)(param_8[4] < fVar40) << 0x1f,
                                         in_fpscr = uVar1 | (uint)(NAN(param_8[4]) || NAN(fVar40))
                                                            << 0x1c,
                                         (byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)))
                                break;
                                fVar40 = pfVar21[5] - pfVar14[5];
                                uVar1 = uVar28 | (uint)(param_8[2] == fVar40) << 0x1e;
                                in_fpscr = uVar1 | (uint)(fVar40 <= param_8[2]) << 0x1d;
                                if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)
                                    ) || ((uVar28 = uVar28 | (uint)(param_8[5] < fVar40) << 0x1f,
                                          in_fpscr = uVar28 | (uint)(NAN(param_8[5]) || NAN(fVar40))
                                                              << 0x1c,
                                          (byte)(uVar28 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)
                                          || ((int)uVar11 < iVar30)))) break;
                              }
                              else {
                                fVar19 = pfVar21[4] - pfVar21[1];
                                uVar1 = uVar28 | (uint)(param_8[1] == fVar19) << 0x1e;
                                in_fpscr = uVar1 | (uint)(fVar19 <= param_8[1]) << 0x1d;
                                if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)
                                    ) || (uVar1 = uVar28 | (uint)(param_8[4] < fVar19) << 0x1f,
                                         in_fpscr = uVar1 | (uint)(NAN(param_8[4]) || NAN(fVar19))
                                                            << 0x1c,
                                         (byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)))
                                goto LAB_0032494a;
                                fVar19 = pfVar21[5] - pfVar21[2];
                                uVar1 = uVar28 | (uint)(param_8[2] == fVar19) << 0x1e;
                                in_fpscr = uVar1 | (uint)(fVar19 <= param_8[2]) << 0x1d;
                                if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)
                                    ) || (uVar28 = uVar28 | (uint)(param_8[5] < fVar19) << 0x1f,
                                         in_fpscr = uVar28 | (uint)(NAN(param_8[5]) || NAN(fVar19))
                                                             << 0x1c,
                                         (byte)(uVar28 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)))
                                goto LAB_0032494a;
                              }
                              pcVar16 = pcVar16 + 1;
                              *pcVar16 = cVar20;
                              iVar30 = iVar30 + 1;
                              pcVar26 = pcVar26 + 1;
                              pfVar21 = pfVar21 + 3;
                              pfVar14 = pfVar14 + 3;
                              cVar3 = *pcVar26;
                            }
                            psVar34[1] = (short)iVar29 + 1;
                            psVar18 = psVar34 + 6;
                            *psVar34 = (short)local_e8;
                            psVar34[5] = -sVar8;
                            psVar34[3] = uVar5;
                            psVar34[4] = uVar4;
                            psVar34[2] = (short)iVar30 + -1;
                            if (psVar18 == local_f8) {
                              psVar9 = (short *)*param_11;
                              psVar34 = (short *)param_11[1];
                              iVar29 = (int)psVar34 - (int)psVar9 >> 2;
                              piVar25 = (int *)(iVar29 * -0x55555555);
                              piVar13 = (int *)(iVar29 * 0x55555556);
                              if (piVar25 < piVar13) {
                                FUN_0032107c(param_11,piVar25);
                                psVar9 = (short *)*param_11;
                                psVar34 = (short *)param_11[1];
                              }
                              else {
                                piVar27 = piVar25;
                                if (piVar13 < piVar25) {
                                  psVar34 = psVar9 + iVar29 * 4;
                                  piVar27 = param_11;
                                }
                                if (piVar13 < piVar25) {
                                  piVar27[1] = (int)psVar34;
                                }
                              }
                              psVar18 = (short *)(((int)local_f8 - (int)local_d8) + (int)psVar9);
                              local_f8 = psVar34;
                              local_d8 = psVar9;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              iVar30 = iVar30 + 1;
              psVar34 = psVar18;
            } while (iVar30 <= iVar32);
          }
        }
        else if (iVar30 <= iVar32) {
          local_e8._0_2_ = uVar6 + sVar8;
LAB_0032434c:
          do {
            iVar29 = iVar30;
            if (*(char *)(iVar31 + iVar30) == '\0') {
              iVar12 = iVar30 * 0xc;
              pfVar21 = (float *)(iVar33 + iVar12);
              fVar40 = *pfVar21 - fVar35;
              uVar28 = in_fpscr & 0xfffffff;
              uVar1 = uVar28 | (uint)(*param_8 == fVar40) << 0x1e;
              in_fpscr = uVar1 | (uint)(fVar40 <= *param_8) << 0x1d;
              if (!((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0))) {
                uVar1 = uVar28 | (uint)(param_8[3] < fVar40) << 0x1f;
                in_fpscr = uVar1 | (uint)(NAN(param_8[3]) || NAN(fVar40)) << 0x1c;
                if ((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
                  fVar40 = pfVar21[1] - fVar38;
                  uVar1 = uVar28 | (uint)(param_8[1] == fVar40) << 0x1e;
                  in_fpscr = uVar1 | (uint)(fVar40 <= param_8[1]) << 0x1d;
                  if (!((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0))) {
                    uVar1 = uVar28 | (uint)(param_8[4] < fVar40) << 0x1f;
                    in_fpscr = uVar1 | (uint)(NAN(param_8[4]) || NAN(fVar40)) << 0x1c;
                    if ((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
                      fVar40 = pfVar21[2] - fVar42;
                      uVar1 = uVar28 | (uint)(param_8[2] == fVar40) << 0x1e;
                      in_fpscr = uVar1 | (uint)(fVar40 <= param_8[2]) << 0x1d;
                      if (!((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0))) {
                        uVar1 = uVar28 | (uint)(param_8[5] < fVar40) << 0x1f;
                        in_fpscr = uVar1 | (uint)(NAN(param_8[5]) || NAN(fVar40)) << 0x1c;
                        if ((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
                          iVar17 = iVar30 + -1;
                          *(char *)(iVar31 + iVar30) = cVar20;
                          pcVar16 = (char *)(iVar31 + iVar17);
                          if (*(char *)(iVar31 + iVar17) == '\0') {
                            pfVar14 = (float *)(iVar12 + -0xc + iVar33);
                            fVar40 = *pfVar14 - fVar35;
                            uVar28 = uVar28 | (uint)(fVar40 < *param_8) << 0x1f;
                            in_fpscr = uVar28 | (uint)(NAN(fVar40) || NAN(*param_8)) << 0x1c;
                            if ((byte)(uVar28 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
                              fVar36 = pfVar14[1];
                              fVar19 = pfVar14[2];
                              pcVar26 = pcVar16 + 1;
                              pfVar14 = pfVar21;
                              do {
                                fVar36 = fVar36 - fVar38;
                                fVar19 = fVar19 - fVar42;
                                uVar28 = in_fpscr & 0xfffffff;
                                uVar1 = uVar28 | (uint)(param_8[3] < fVar40) << 0x1f;
                                in_fpscr = uVar1 | (uint)(NAN(param_8[3]) || NAN(fVar40)) << 0x1c;
                                if (((((byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) ||
                                     (uVar1 = uVar28 | (uint)(param_8[1] == fVar36) << 0x1e,
                                     in_fpscr = uVar1 | (uint)(fVar36 <= param_8[1]) << 0x1d,
                                     (bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)
                                     )) || (uVar1 = uVar28 | (uint)(param_8[4] < fVar36) << 0x1f,
                                           in_fpscr = uVar1 | (uint)(NAN(param_8[4]) || NAN(fVar36))
                                                              << 0x1c,
                                           (byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)))
                                   || ((uVar1 = uVar28 | (uint)(param_8[2] == fVar19) << 0x1e,
                                       in_fpscr = uVar1 | (uint)(fVar19 <= param_8[2]) << 0x1d,
                                       (bool)((byte)(in_fpscr >> 0x1d) & 1) &&
                                       !SUB41(uVar1 >> 0x1e,0) ||
                                       (uVar1 = uVar28 | (uint)(param_8[5] < fVar19) << 0x1f,
                                       in_fpscr = uVar1 | (uint)(NAN(param_8[5]) || NAN(fVar19)) <<
                                                          0x1c,
                                       (byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)))))
                                break;
                                pcVar26 = pcVar26 + -1;
                                *pcVar26 = cVar20;
                                iVar17 = iVar17 + -1;
                                pcVar16 = pcVar16 + -1;
                                if (*pcVar16 != '\0') break;
                                fVar36 = pfVar14[-5];
                                fVar19 = pfVar14[-4];
                                fVar40 = pfVar14[-6] - fVar35;
                                uVar28 = uVar28 | (uint)(fVar40 < *param_8) << 0x1f;
                                in_fpscr = uVar28 | (uint)(NAN(fVar40) || NAN(*param_8)) << 0x1c;
                                pfVar14 = pfVar14 + -3;
                              } while ((byte)(uVar28 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1));
                            }
                          }
                          iVar29 = iVar30 + 1;
                          if (*(char *)(iVar31 + iVar29) == '\0') {
                            pfVar14 = (float *)(iVar12 + 0xc + iVar33);
                            fVar40 = *pfVar14 - fVar35;
                            uVar28 = in_fpscr & 0xfffffff | (uint)(fVar40 < *param_8) << 0x1f;
                            in_fpscr = uVar28 | (uint)(NAN(fVar40) || NAN(*param_8)) << 0x1c;
                            if ((byte)(uVar28 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
                              fVar36 = pfVar14[1];
                              fVar19 = pfVar14[2];
                              pcVar26 = (char *)(iVar30 + 1 + iVar31);
                              pcVar16 = (char *)(iVar31 + iVar29 + -1);
                              do {
                                fVar36 = fVar36 - fVar38;
                                fVar19 = fVar19 - fVar42;
                                uVar28 = in_fpscr & 0xfffffff;
                                uVar1 = uVar28 | (uint)(param_8[3] < fVar40) << 0x1f;
                                in_fpscr = uVar1 | (uint)(NAN(param_8[3]) || NAN(fVar40)) << 0x1c;
                                if ((((byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) ||
                                    (uVar1 = uVar28 | (uint)(param_8[1] == fVar36) << 0x1e,
                                    in_fpscr = uVar1 | (uint)(fVar36 <= param_8[1]) << 0x1d,
                                    (bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0))
                                    ) || ((uVar1 = uVar28 | (uint)(param_8[4] < fVar36) << 0x1f,
                                          in_fpscr = uVar1 | (uint)(NAN(param_8[4]) || NAN(fVar36))
                                                             << 0x1c,
                                          (byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1) ||
                                          ((uVar1 = uVar28 | (uint)(param_8[2] == fVar19) << 0x1e,
                                           in_fpscr = uVar1 | (uint)(fVar19 <= param_8[2]) << 0x1d,
                                           (bool)((byte)(in_fpscr >> 0x1d) & 1) &&
                                           !SUB41(uVar1 >> 0x1e,0) ||
                                           (uVar1 = uVar28 | (uint)(param_8[5] < fVar19) << 0x1f,
                                           in_fpscr = uVar1 | (uint)(NAN(param_8[5]) || NAN(fVar19))
                                                              << 0x1c,
                                           (byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)))
                                          )))) break;
                                pcVar16 = pcVar16 + 1;
                                *pcVar16 = cVar20;
                                iVar29 = iVar29 + 1;
                                pcVar26 = pcVar26 + 1;
                                if (*pcVar26 != '\0') break;
                                fVar36 = pfVar21[7];
                                fVar19 = pfVar21[8];
                                fVar40 = pfVar21[6] - fVar35;
                                uVar28 = uVar28 | (uint)(*param_8 == fVar40) << 0x1e;
                                in_fpscr = uVar28 | (uint)(fVar40 <= *param_8) << 0x1d;
                                pfVar21 = pfVar21 + 3;
                              } while (!(bool)((byte)(in_fpscr >> 0x1d) & 1) ||
                                       SUB41(uVar28 >> 0x1e,0));
                            }
                          }
                          psVar34[1] = (short)iVar17 + 1;
                          psVar18 = psVar34 + 6;
                          *psVar34 = (short)local_e8;
                          psVar34[2] = (short)iVar29 + -1;
                          psVar34[5] = -sVar8;
                          psVar34[3] = uVar5;
                          psVar34[4] = uVar4;
                          psVar34 = psVar18;
                          if (psVar18 == local_f8) {
                            psVar9 = (short *)*param_11;
                            psVar18 = (short *)param_11[1];
                            iVar30 = (int)psVar18 - (int)psVar9 >> 2;
                            piVar25 = (int *)(iVar30 * -0x55555555);
                            piVar13 = (int *)(iVar30 * 0x55555556);
                            if (piVar25 < piVar13) {
                              FUN_0032107c(param_11,piVar25);
                              psVar9 = (short *)*param_11;
                              psVar18 = (short *)param_11[1];
                            }
                            else {
                              piVar27 = piVar25;
                              if (piVar13 < piVar25) {
                                psVar18 = psVar9 + iVar30 * 4;
                                piVar27 = param_11;
                              }
                              if (piVar13 < piVar25) {
                                piVar27[1] = (int)psVar18;
                              }
                            }
                            iVar30 = iVar29 + 1;
                            psVar34 = (short *)(((int)local_f8 - (int)local_d8) + (int)psVar9);
                            local_f8 = psVar18;
                            local_d8 = psVar9;
                            if (iVar32 < iVar30) break;
                            goto LAB_0032434c;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            iVar30 = iVar29 + 1;
          } while (iVar30 <= iVar32);
        }
        local_ec = local_ec + 0xc;
      } while (local_ec != 0x24);
      psVar18 = psVar34;
      if (local_a0 == 0) {
        if (local_a8 <= uVar11) {
          if (local_a8 + 1 < uVar11) {
            uVar23 = (uVar11 - 2) - local_a8;
            iVar30 = local_a8 + 2;
            pfVar21 = (float *)(iVar15 + local_a8 * 0xc);
            do {
              fVar40 = param_7[1];
              fVar19 = param_7[2];
              local_a8 = local_a8 + 2;
              HintPreloadData(pfVar21 + 0x30);
              *pfVar21 = *param_7;
              pfVar21[1] = fVar40;
              pfVar21[2] = fVar19;
              fVar40 = param_7[1];
              fVar19 = param_7[2];
              pfVar21[3] = *param_7;
              pfVar21[4] = fVar40;
              pfVar21[5] = fVar19;
              pfVar21 = pfVar21 + 6;
            } while ((uVar23 & 0xfffffffe) + iVar30 != local_a8);
          }
          pfVar21 = (float *)(iVar15 + local_a8 * 0xc);
          do {
            fVar40 = param_7[1];
            fVar19 = param_7[2];
            local_a8 = local_a8 + 1;
            *pfVar21 = *param_7;
            pfVar21[1] = fVar40;
            pfVar21[2] = fVar19;
            pfVar21 = pfVar21 + 3;
          } while ((int)local_a8 <= (int)uVar11);
        }
LAB_00324500:
        if (local_d8 == psVar34) break;
        goto LAB_0032426e;
      }
      if ((param_9 == (double *)0x0) || (uVar11 < local_a8)) goto LAB_00324500;
      pfVar21 = (float *)(iVar15 + local_a8 * 0xc);
      do {
        pfVar14 = pfVar21 + 3;
        local_8c = local_8c + *pfVar21;
        local_88 = local_88 + pfVar21[1];
        local_84 = local_84 + pfVar21[2];
        pfVar21 = pfVar14;
      } while (pfVar14 != (float *)(iVar15 + (uVar11 + 1) * 0xc));
    } while (local_d8 != psVar34);
    goto LAB_00324508;
  }
  local_ac = param_6;
  local_b4 = 0;
LAB_00324508:
  local_a0 = param_10 & 0x20000;
  if (param_9 != (double *)0x0) {
    dVar39 = (double)VectorSignedToFloat(local_b4,(byte)(in_fpscr >> 0x16) & 3);
    *(uint *)((int)param_9 + 0x34) = (local_b8 - local_ac) + 1;
    *(uint *)(param_9 + 6) = (local_e0 - local_e4) + 1;
    *(uint *)(param_9 + 5) = local_e4;
    *(uint *)((int)param_9 + 0x2c) = local_ac;
    *param_9 = dVar39;
    if (local_a0 == 0) {
      memset(local_60,0,0x20);
      fVar35 = *param_7;
      fVar38 = param_7[2];
      local_60[1] = (int)((ulonglong)(double)fVar35 >> 0x20);
      local_60[3] = (int)((ulonglong)(double)param_7[1] >> 0x20);
      local_60[5] = (int)((ulonglong)(double)fVar38 >> 0x20);
      *(int *)(param_9 + 2) = SUB84((double)param_7[1],0);
      *(int *)((int)param_9 + 0x14) = local_60[3];
      *(int *)(param_9 + 3) = SUB84((double)fVar38,0);
      *(int *)((int)param_9 + 0x1c) = local_60[5];
      *(int *)(param_9 + 1) = SUB84((double)fVar35,0);
      *(int *)((int)param_9 + 0xc) = local_60[1];
      *(undefined4 *)(param_9 + 4) = 0;
      *(undefined4 *)((int)param_9 + 0x24) = 0;
      return;
    }
    if (local_b4 == 0) {
      dVar39 = 0.0;
    }
    else {
      dVar39 = 1.0 / dVar39;
    }
    memset(local_80,0,0x20);
    uStack_7c = (undefined4)((ulonglong)(double)(float)((double)local_8c * dVar39) >> 0x20);
    uStack_74 = (undefined4)((ulonglong)(double)(float)((double)local_88 * dVar39) >> 0x20);
    uStack_6c = (undefined4)((ulonglong)(double)(float)((double)local_84 * dVar39) >> 0x20);
    *(int *)(param_9 + 2) = SUB84((double)(float)((double)local_88 * dVar39),0);
    *(undefined4 *)((int)param_9 + 0x14) = uStack_74;
    *(int *)(param_9 + 3) = SUB84((double)(float)((double)local_84 * dVar39),0);
    *(undefined4 *)((int)param_9 + 0x1c) = uStack_6c;
    *(int *)(param_9 + 1) = SUB84((double)(float)((double)local_8c * dVar39),0);
    *(undefined4 *)((int)param_9 + 0xc) = uStack_7c;
    *(undefined4 *)(param_9 + 4) = local_68;
    *(undefined4 *)((int)param_9 + 0x24) = uStack_64;
  }
  return;
}

