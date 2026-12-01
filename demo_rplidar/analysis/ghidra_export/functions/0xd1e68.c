
bool FUN_000d1e68(int param_1)

{
  int *piVar1;
  uint uVar2;
  int *__s;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  bool bVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float local_78;
  float local_74 [2];
  int local_6c;
  int **local_68;
  int *local_64;
  int *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  
  local_60 = (int *)((int *)0x0);
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  FUN_000cc424((undefined4 *)(&local_5c),(undefined4 *)(&DAT_0048fcfc));
  uVar2 = (*(int *)&DAT_0048fd00) - (*(int *)&DAT_0048fcfc) >> 3;
  if (uVar2 == 0) {
    local_60 = (int *)((int *)0x0);
  }
  else {
    if (0x3fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    __s = (int *)(operator_new(uVar2 * 4));
    memset(__s,0,uVar2 * 4);
    piVar3 = (int *)(__s + uVar2);
    iVar8 = (*(int *)&DAT_0048fd00) - (*(int *)&DAT_0048fcfc) >> 3;
    if (__s != piVar3) {
      piVar4 = (int *)(piVar3 + -7);
      bVar15 = __s + 1 <= piVar4;
      bVar14 = piVar4 == __s + 1;
      if (bVar15 && !bVar14) {
        bVar15 = (int *)0x1a < piVar3;
        bVar14 = piVar3 == (int *)0x1b;
      }
      if (bVar15 && !bVar14) {
        iVar6 = 0;
        piVar1 = (int *)(__s);
        do {
          piVar5 = (int *)(piVar1 + 8);
          piVar1[3] = iVar6 + 3;
          piVar13 = (int *)(piVar1 + 9);
          iVar11 = iVar6 + 2;
          iVar10 = iVar6 + 5;
          iVar9 = iVar6 + 6;
          piVar1[1] = iVar6 + 1;
          iVar12 = iVar6 + 7;
          *piVar1 = iVar6;
          piVar1[4] = iVar6 + 4;
          iVar6 = iVar6 + 8;
          HintPreloadData(piVar1 + 0x28);
          piVar1[2] = iVar11;
          piVar1[5] = iVar10;
          piVar1[7] = iVar12;
          piVar1[6] = iVar9;
          piVar1 = (int *)(piVar5);
        } while (piVar13 < piVar4);
      }
      else {
        iVar6 = 0;
        piVar5 = (int *)(__s);
      }
      do {
        piVar4 = (int *)(piVar5 + 1);
        *piVar5 = iVar6;
        iVar6 = iVar6 + 1;
        piVar5 = (int *)(piVar4);
      } while (piVar4 != piVar3);
    }
    if (iVar8 < 1) {
      local_60 = (int *)((int *)0x0);
    }
    else {
      iVar6 = iVar8 + -1 >> 1;
      piVar3 = (int *)(__s + iVar8);
      local_6c = 0;
      if (__s + iVar6 != piVar3 && __s != piVar3) {
        local_68 = (int **)(&local_60);
        local_64 = (int *)(&local_6c);
        FUN_000d0bc4((int *)(__s),(int *)(__s + iVar6),(int *)(piVar3),(int)((0x1f - LZCOUNT(iVar8 * 4 >> 2)) * 2),(int)((int)local_68),
                     (int *)(local_64));
      }
      piVar3 = (int *)(operator_new(0x10));
      *piVar3 = __s[iVar6];
      piVar3[3] = local_6c;
      piVar3[2] = 0;
      piVar3[1] = 0;
      piVar4 = (int *)(FUN_000d0f94((uint)((uint)&local_60),(int *)(__s),(int)(iVar6),(uint)(1)));
      piVar3[1] = (int)piVar4;
      piVar4 = (int *)(FUN_000d0f94((uint)((uint)&local_60),(int *)(__s + iVar6 + 1),(int)((iVar8 - iVar6) + -1),(uint)(1)));
      piVar3[2] = (int)piVar4;
      local_60 = (int *)(piVar3);
      if (__s == (int *)0x0) goto LAB_000d1fe8;
    }
    operator_delete(__s);
  }
LAB_000d1fe8:
  (*(int **)&DAT_0048fcec) = (int *)(local_60);
  FUN_000cc424((undefined4 *)(&DAT_0048fcf0),(undefined4 *)(&local_5c));
  FUN_000a2aa0();
  fVar23 = *(float *)(param_1 + 0x215c);
  fVar22 = *(float *)(param_1 + 0x2160);
  fVar19 = *(float *)(param_1 + 0x2164);
  iVar8 = 0;
  pfVar7 = (float *)((float *)&DAT_004a4d3c);
  do {
    fVar21 = *(float *)(param_1 + 0x2170);
    fVar20 = *(float *)(param_1 + 0x2174);
    fVar18 = (fVar21 + fVar20) * 0.5;
    fVar16 = BITCAST(float, FUN_000a2aa0());
    sincosf(fVar19,local_74,&local_78);
    iVar8 = iVar8 + 1;
    fVar17 = *(float *)(param_1 + 0x2c);
    pfVar7[3] = fVar18;
    pfVar7[5] = fVar21;
    pfVar7[6] = fVar20;
    fVar23 = fVar23 + local_78 * fVar18 * fVar17;
    fVar22 = fVar22 + local_74[0] * fVar18 * fVar17;
    fVar16 = (fVar20 - fVar21) / (fVar16 / 1000.0);
    *pfVar7 = fVar23;
    pfVar7[1] = fVar22;
    fVar19 = fVar19 + fVar16 * fVar17;
    pfVar7[4] = fVar16;
    pfVar7[2] = fVar19;
    pfVar7 = (float *)(pfVar7 + 7);
  } while (iVar8 != 0xf);
  fVar19 = FUN_000a2ae0();
  iVar8 = (*(int *)&DAT_0048fd00) - (*(int *)&DAT_0048fcfc);
  fVar19 = fVar19 / 2000.0 + 0.02;
  *(float *)(param_1 + 0x24) = fVar19 * fVar19;
  bVar14 = false;
  if (iVar8 >> 3 != 0) {
    fVar19 = FUN_000ccc1c((int)(param_1),(int)(0x4a4d3c),(int)(0xf));
    bVar14 = 100000.0 <= fVar19;
  }
  FUN_000cdc40((undefined4 *)(&local_60));
  return bVar14;
}

