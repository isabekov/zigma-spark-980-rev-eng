// rea decompile_all
// name: FUN_00081ce4
// address: 0x81ce4
// body: available
// range: 0x81ce4-0x82385 inclusive
// range: 0x823a4-0x823a9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00081ce4(undefined4 param_1,int *param_2,int *param_3)

{
  byte *pbVar1;
  uint *puVar2;
  uint *puVar3;
  byte bVar4;
  ostream *poVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  byte *pbVar15;
  uint *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint *puVar21;
  uint uVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbVar25;
  int iVar26;
  bool bVar27;
  uint in_fpscr;
  float extraout_s9;
  float fVar28;
  float fVar29;
  int iVar30;
  float fVar31;
  uint uVar32;
  float fVar33;
  int local_bc;
  uint local_b4;
  undefined1 local_74;
  undefined1 local_73;
  float local_70;
  float local_6c;
  byte *local_68;
  byte *local_64;
  byte *local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  uint local_4c;
  int local_48;
  byte *local_44;
  byte *local_40;
  byte *local_3c;
  
  iVar19 = param_2[0xd];
  iVar11 = param_2[0xe];
  if ((iVar19 == 0) && (iVar11 == 0)) {
    FUN_0024f8a8(&local_5c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2692);
    poVar5 = (ostream *)FUN_0024ffcc(&local_5c);
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,"is_in_sub_region, map invalid",0x1d);
    FUN_0024ff84(&local_5c);
    return false;
  }
  puVar12 = (undefined4 *)*param_3;
  FUN_00063a80(*puVar12,puVar12[1],puVar12[2],puVar12[3],puVar12[6],puVar12[7],&local_5c,param_1,
               param_2);
  fVar31 = local_5c;
  if ((int)local_4c < (int)local_54 ||
      ((int)local_54 < (int)local_44 || ((int)local_50 < (int)local_40 || local_48 < (int)local_50))
     ) {
    return false;
  }
  fVar28 = (float)VectorSignedToFloat(local_58,(byte)(in_fpscr >> 0x16) & 3);
  fVar29 = (float)VectorSignedToFloat(local_5c,(byte)(in_fpscr >> 0x16) & 3);
  iVar30 = (int)(*(float *)(*param_3 + 0x10) / extraout_s9 + fVar28);
  pbVar23 = local_40;
  if (iVar30 <= (int)local_40) {
    pbVar23 = (byte *)iVar30;
  }
  uVar32 = (uint)(-*(float *)(*param_3 + 0x14) / extraout_s9 + fVar29);
  iVar26 = local_48;
  if (local_48 < iVar30) {
    iVar26 = iVar30;
  }
  pbVar25 = local_44;
  if ((int)uVar32 <= (int)local_44) {
    pbVar25 = (byte *)uVar32;
  }
  uVar8 = local_4c;
  if ((int)local_4c < (int)uVar32) {
    uVar8 = uVar32;
  }
  iVar17 = (uVar8 - (int)pbVar25) + 1;
  iVar13 = (iVar26 - (int)pbVar23) + 1;
  FUN_0024f8a8(&local_5c,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x26b1);
  poVar5 = (ostream *)FUN_0024ffcc(&local_5c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"  box(",6);
  poVar5 = (ostream *)std::ostream::operator<<(poVar5,(int)pbVar23);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,",",1);
  poVar5 = (ostream *)std::ostream::operator<<(poVar5,(int)pbVar25);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,")(",2);
  poVar5 = (ostream *)std::ostream::operator<<(poVar5,iVar26);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,",",1);
  poVar5 = (ostream *)std::ostream::operator<<(poVar5,uVar8);
  std::operator<<(poVar5,")");
  FUN_0024ff84(&local_5c);
  local_68 = (byte *)0x0;
  local_64 = (byte *)0x0;
  local_60 = (byte *)0x0;
  FUN_0002daec(&local_68,iVar17 * iVar13);
  if ((int)pbVar25 <= (int)uVar8) {
    iVar20 = (int)pbVar25 * iVar19;
    local_bc = (int)fVar31 - (int)pbVar25;
    local_b4 = (uint)pbVar25;
    do {
      if ((int)pbVar23 <= iVar26) {
        uVar22 = ~local_b4 >> 0x1f;
        iVar18 = (int)pbVar23;
        if (iVar11 <= (int)local_b4) {
          uVar22 = 0;
        }
        do {
          while( true ) {
            bVar27 = iVar18 == 0;
            if (iVar18 >= 0) {
              bVar27 = iVar19 == iVar18;
            }
            if ((((bVar27 || (iVar18 < 0 || iVar19 < iVar18)) || (uVar22 == 0)) ||
                (*(byte *)(*param_2 + iVar18 + iVar20) < 0x81)) ||
               ((*(byte *)(param_2[3] + iVar18 + iVar20) & 10) != 0)) break;
            DataMemoryBarrier(0x1b);
            uVar14 = DAT_00480c40 & 1;
            if (((DAT_00480c40 & 1) == 0) &&
               (iVar6 = __cxa_guard_acquire(&DAT_00480c40), iVar6 != 0)) {
              DAT_00480cb1 = (undefined1)uVar14;
              DAT_00480c98 = &DAT_00480c90;
              DAT_00480c9c = &DAT_00480c90;
              DAT_00480c68 = &DAT_00480c60;
              DAT_00480c6c = &DAT_00480c60;
              DAT_00480c80 = &DAT_00480c78;
              DAT_00480c84 = &DAT_00480c78;
              DAT_00480c44 = uVar14;
              DAT_00480c48 = uVar14;
              DAT_00480c4c = uVar14;
              DAT_00480c50 = uVar14;
              DAT_00480c54 = uVar14;
              DAT_00480c58 = uVar14;
              DAT_00480c60 = uVar14;
              DAT_00480c64 = uVar14;
              DAT_00480c70 = uVar14;
              DAT_00480c78 = uVar14;
              DAT_00480c7c = uVar14;
              DAT_00480c88 = uVar14;
              DAT_00480c90 = uVar14;
              DAT_00480c94 = uVar14;
              DAT_00480ca0 = uVar14;
              DAT_00480cbc = uVar14;
              DAT_00480ccc = uVar14;
              DAT_00480cd4 = uVar14;
              DAT_00480cd8 = uVar14;
              DAT_00480cdc = uVar14;
              DAT_00480ce0 = uVar14;
              DAT_00480ce4 = uVar14;
              DAT_00480ce8 = uVar14;
              DAT_00480cfc = DAT_00480cb1;
              DAT_00480d00 = uVar14;
              DAT_00480d04 = uVar14;
              DAT_00480d08 = uVar14;
              __cxa_guard_release(&DAT_00480c40);
              __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
            }
            iVar6 = FUN_000a7540(&DAT_00480c44,4,iVar18 - (int)local_58,local_bc);
            if (iVar6 != 0) break;
            local_5c = (float)((uint)local_5c & 0xffffff00);
            bVar4 = 0;
            if (local_64 != local_60) goto LAB_00081f1e;
LAB_00081f90:
            FUN_00033be4(&local_68,&local_5c);
            iVar18 = iVar18 + 1;
            if (iVar26 < iVar18) goto LAB_00081f9e;
          }
          bVar4 = 2;
          local_5c = (float)CONCAT31(local_5c._1_3_,2);
          if (local_64 == local_60) goto LAB_00081f90;
LAB_00081f1e:
          if (local_64 != (byte *)0x0) {
            *local_64 = bVar4;
          }
          iVar18 = iVar18 + 1;
          local_64 = local_64 + 1;
        } while (iVar18 <= iVar26);
      }
LAB_00081f9e:
      iVar20 = iVar20 + iVar19;
      local_bc = local_bc + -1;
      local_b4 = local_b4 + 1;
    } while ((int)local_b4 <= (int)uVar8);
  }
  local_5c = (float)param_2[0xf];
  local_58 = 1.0 / local_5c;
  iVar11 = (int)local_50 - (int)pbVar23;
  iVar19 = (int)local_54 - (int)pbVar25;
  local_70 = (float)CONCAT31(local_70._1_3_,2);
  local_74 = 2;
  local_44 = local_68;
  local_40 = local_64;
  local_3c = local_60;
  local_54 = 0.0;
  local_50 = 0.0;
  local_68 = (byte *)0x0;
  local_64 = (byte *)0x0;
  local_60 = (byte *)0x0;
  local_4c = iVar13;
  local_48 = iVar17;
  FUN_00081a58(local_5c + local_5c,&local_5c,&local_74,&local_70);
  fVar33 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
  fVar29 = (float)VectorSignedToFloat(iVar19,(byte)(in_fpscr >> 0x16) & 3);
  local_74 = 0;
  local_70 = (fVar33 - local_54) * local_5c;
  local_6c = (fVar29 - local_50) * local_5c;
  FUN_0006aec8(local_5c,&local_5c,&local_70,&local_74);
  fVar31 = (float)VectorSignedToFloat(iVar30 - (int)pbVar23,(byte)(in_fpscr >> 0x16) & 3);
  fVar28 = (float)VectorSignedToFloat(uVar32 - (int)pbVar25,(byte)(in_fpscr >> 0x16) & 3);
  local_70 = (fVar31 - local_54) * local_5c;
  local_6c = (fVar28 - local_50) * local_5c;
  fVar31 = (float)FUN_000a2ae0();
  local_74 = 0;
  FUN_0006aec8(fVar31 / 2000.0,&local_5c,&local_70,&local_74);
  local_70 = (fVar33 - local_54) * local_5c;
  local_6c = (fVar29 - local_50) * local_5c;
  fVar31 = (float)FUN_000a2ae0();
  local_74 = 2;
  local_73 = 0;
  FUN_0006b6b4(fVar31 / 2000.0,&local_5c,&local_70,&local_74);
  pbVar15 = local_3c;
  pbVar7 = local_40;
  pbVar1 = local_44;
  bVar27 = local_44 == local_40;
  local_44 = local_68;
  local_68 = pbVar1;
  local_40 = local_64;
  local_64 = pbVar7;
  local_3c = local_60;
  local_60 = pbVar15;
  if (bVar27) goto LAB_0008226e;
  pbVar9 = pbVar1 + 1;
  pbVar24 = pbVar7 + (1 - (int)pbVar9);
  pbVar15 = (byte *)(1U - (int)pbVar9 & 3);
  if (pbVar24 <= pbVar15) {
    pbVar15 = pbVar24;
  }
  if (pbVar24 < (byte *)0x5) {
    pbVar15 = pbVar24;
  }
  if (pbVar15 == (byte *)0x0) {
    pbVar10 = pbVar1;
LAB_0008217e:
    uVar8 = ((int)pbVar24 - (int)pbVar15) - 4U >> 2;
    iVar26 = (uVar8 + 1) * 4;
    if ((byte *)0x2 < pbVar7 + (-(int)pbVar15 - (int)pbVar9)) {
      puVar16 = (uint *)(pbVar1 + (int)pbVar15);
      if (uVar8 - 8 < 0xfffffff6 || uVar8 == 0xfffffffe) {
        uVar22 = (uVar8 - 8 & 0xfffffff8) + 8;
        uVar14 = 0;
        puVar2 = puVar16 + 8;
        puVar3 = puVar16 + 8;
        do {
          puVar21 = puVar3;
          puVar16 = puVar2;
          uVar14 = uVar14 + 8;
          HintPreloadData(puVar16 + 0x11);
          puVar21[-8] = puVar16[-8] & 0x2020202;
          puVar21[-7] = puVar16[-7] & 0x2020202;
          puVar21[-6] = puVar16[-6] & 0x2020202;
          puVar21[-5] = puVar16[-5] & 0x2020202;
          puVar21[-4] = puVar16[-4] & 0x2020202;
          puVar21[-3] = puVar16[-3] & 0x2020202;
          puVar21[-2] = puVar16[-2] & 0x2020202;
          puVar21[-1] = puVar16[-1] & 0x2020202;
          puVar2 = puVar16 + 8;
          puVar3 = puVar21 + 8;
        } while (uVar14 != uVar22);
      }
      else {
        uVar22 = 0;
        puVar21 = puVar16;
      }
      puVar16 = puVar16 + -1;
      do {
        puVar16 = puVar16 + 1;
        uVar22 = uVar22 + 1;
        *puVar21 = *puVar16 & 0x2020202;
        puVar21 = puVar21 + 1;
      } while (uVar22 < uVar8 + 1);
      pbVar10 = pbVar10 + iVar26;
      if ((int)pbVar24 - (int)pbVar15 == iVar26) goto LAB_0008226c;
    }
    *pbVar10 = *pbVar10 & 2;
    if ((pbVar7 != pbVar10 + 1) && (pbVar10[1] = pbVar10[1] & 2, pbVar7 != pbVar10 + 2)) {
      pbVar10[2] = pbVar10[2] & 2;
    }
  }
  else {
    *pbVar1 = *pbVar1 & 2;
    pbVar10 = pbVar9;
    if (pbVar15 != (byte *)0x1) {
      pbVar10 = pbVar1 + 2;
      pbVar1[1] = pbVar1[1] & 2;
      if (pbVar15 != (byte *)0x2) {
        pbVar10 = pbVar1 + 3;
        if (pbVar15 == (byte *)0x4) {
          pbVar10 = pbVar1 + 4;
        }
        pbVar1[2] = pbVar1[2] & 2;
        if (pbVar15 == (byte *)0x4) {
          pbVar1[3] = pbVar1[3] & 2;
        }
      }
    }
    if (pbVar24 != pbVar15) goto LAB_0008217e;
  }
LAB_0008226c:
  pbVar7 = pbVar1;
LAB_0008226e:
  FUN_00096e84(pbVar7,iVar13,iVar17,iVar11,iVar19,0,0xff);
  bVar4 = local_68[(iVar30 - (int)pbVar23) + (uVar32 - (int)pbVar25) * iVar13];
  if (local_44 != (byte *)0x0) {
    operator_delete(local_44);
  }
  if (local_68 != (byte *)0x0) {
    operator_delete(local_68);
  }
  return bVar4 == 0xff;
}

