// rea decompile_all
// name: FUN_00084444
// address: 0x84444
// body: available
// range: 0x84444-0x84681 inclusive
// range: 0x846bc-0x84b27 inclusive
// range: 0x84b54-0x84d91 inclusive
// range: 0x84df6-0x84e01 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00084444(undefined4 param_1,int *param_2,pthread_mutex_t *param_3,float *param_4)

{
  byte bVar1;
  undefined1 *puVar2;
  ostream *poVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint extraout_r2;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  bool bVar18;
  bool bVar19;
  uint in_fpscr;
  float fVar20;
  undefined8 in_d0;
  float fVar21;
  int iVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  double dVar27;
  int local_dc;
  int local_d8;
  uint local_d4;
  int local_d0;
  uint local_cc;
  int local_c8;
  undefined1 auStack_c4 [8];
  undefined1 local_bc [8];
  int local_b4 [2];
  int local_ac [2];
  byte *local_a4;
  byte *local_a0;
  byte *local_9c;
  byte *local_98;
  undefined1 *local_94;
  undefined1 *local_90;
  int *local_8c;
  float local_88;
  code *local_84;
  undefined1 *local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  int local_6c;
  int local_68;
  byte *local_64;
  byte *local_60;
  byte *local_5c;
  
  fVar20 = (float)in_d0;
  fVar25 = (float)((ulonglong)in_d0 >> 0x20);
  local_a4 = (byte *)0x0;
  local_a0 = (byte *)0x0;
  local_9c = (byte *)0x0;
  local_98 = (byte *)0x0;
  local_94 = (undefined1 *)0x0;
  local_90 = (undefined1 *)0x0;
  FUN_000294b0(param_3);
  local_b4[0] = param_2[0xe];
  fVar24 = (float)param_2[0xf];
  fVar23 = (float)VectorSignedToFloat(local_b4[0] + -1,(byte)(in_fpscr >> 0x16) & 3);
  local_ac[0] = (int)(float)param_2[0xb];
  local_7c = (float)(int)(fVar23 - (float)param_2[0xc]);
  fVar21 = (float)VectorSignedToFloat(local_ac[0],(byte)(in_fpscr >> 0x16) & 3);
  local_c8 = param_2[0xd];
  fVar23 = (float)VectorSignedToFloat(local_7c,(byte)(in_fpscr >> 0x16) & 3);
  local_d4 = (uint)(-(fVar25 + 1.0) / fVar24 + fVar23);
  local_d8 = (int)((fVar20 - 1.0) / fVar24 + fVar21);
  iVar22 = (int)(2.0 / fVar24);
  local_cc = (iVar22 + local_d4) - 1;
  local_d0 = iVar22 + local_d8 + -1;
  local_dc = iVar22;
  FUN_0024f8a8(auStack_c4,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
               ,0x2b91);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_c4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"  lt=(",6);
  dVar26 = (double)(fVar20 - 1.0);
  poVar3 = std::ostream::_M_insert<double>(dVar26);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
  dVar27 = (double)(fVar25 + 1.0);
  poVar3 = std::ostream::_M_insert<double>(dVar27);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"),wsize=",8);
  poVar3 = std::ostream::_M_insert<double>(1.0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,",cur=(",6);
  poVar3 = std::ostream::_M_insert<double>((double)fVar20);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
  poVar3 = std::ostream::_M_insert<double>((double)fVar25);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,")",1);
  FUN_0024ff84(auStack_c4);
  FUN_0024f8a8(local_bc,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x2b92);
  poVar3 = (ostream *)FUN_0024ffcc(local_bc);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"  box(",6);
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,local_d8);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,local_d4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,")(",2);
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,local_d0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,local_cc);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,")",1);
  FUN_0024ff84(local_bc);
  FUN_0002daec(&local_a4,local_dc * iVar22);
  FUN_0002daec(&local_98,local_dc * iVar22);
  if ((int)local_d4 <= (int)local_cc) {
    uVar8 = local_cc;
    iVar15 = local_d0;
    uVar16 = local_d4;
    do {
      if (local_d8 <= iVar15) {
        iVar15 = local_d8;
        do {
          while( true ) {
            bVar7 = (byte)uVar8;
            local_bc[0] = 0;
            uVar8 = (uint)local_8c >> 8;
            local_8c = (int *)((uint)local_8c & 0xffffff00);
            bVar18 = iVar15 < 0;
            bVar19 = iVar15 == 0;
            if (!bVar18) {
              bVar19 = local_c8 == iVar15;
            }
            if (!bVar19 && (!bVar18 && iVar15 <= local_c8)) {
              bVar7 = 1;
            }
            if (bVar19 || (bVar18 || local_c8 < iVar15)) {
              bVar7 = 0;
            }
            if (!bVar19 && (!bVar18 && iVar15 <= local_c8)) {
              if ((int)uVar16 < local_b4[0]) {
                uVar9 = ~uVar16 >> 0x1f;
              }
              else {
                uVar9 = 0;
              }
              bVar7 = 0;
              if (uVar9 != 0) {
                iVar11 = uVar16 * local_c8 + iVar15;
                bVar1 = *(byte *)(param_2[3] + iVar11);
                if ((*(byte *)(*param_2 + iVar11) < 0x80) || (bVar7 = bVar1 & 2, (bVar1 & 2) != 0))
                {
                  bVar7 = 2;
                  local_bc[0] = 2;
                }
                if ((int)((uint)bVar1 << 0x1c) < 0) {
                  local_8c = (int *)CONCAT31((int3)uVar8,2);
                }
              }
            }
            if (local_a0 != local_9c) break;
            FUN_00033be4(&local_a4,local_bc);
            if (local_94 != local_90) goto LAB_000846ce;
LAB_00084748:
            FUN_00033be4(&local_98,&local_8c);
            iVar15 = iVar15 + 1;
            uVar8 = extraout_r2;
            if (local_d0 < iVar15) goto LAB_00084758;
          }
          if (local_a0 != (byte *)0x0) {
            *local_a0 = bVar7;
          }
          local_a0 = local_a0 + 1;
          if (local_94 == local_90) goto LAB_00084748;
LAB_000846ce:
          uVar8 = (uint)local_8c & 0xff;
          if (local_94 != (undefined1 *)0x0) {
            *local_94 = local_8c._0_1_;
          }
          local_94 = local_94 + 1;
          iVar15 = iVar15 + 1;
        } while (iVar15 <= local_d0);
LAB_00084758:
        uVar8 = local_cc;
        iVar15 = local_d0;
      }
      uVar16 = uVar16 + 1;
    } while ((int)uVar16 <= (int)uVar8);
  }
  uVar4 = FUN_0002a2a8();
  local_84 = (code *)0x0;
  local_8c = operator_new(0x2c);
  local_8c[2] = (int)&local_c8;
  local_8c[4] = (int)&local_d8;
  local_8c[5] = (int)&local_d0;
  local_8c[6] = (int)&local_d4;
  local_8c[7] = (int)&local_cc;
  local_8c[9] = (int)&local_dc;
  local_8c[8] = (int)&local_a4;
  local_8c[10] = (int)&local_98;
  *local_8c = (int)local_ac;
  local_8c[1] = (int)&local_7c;
  local_8c[3] = (int)local_b4;
  local_80 = &LAB_0005d3dc_1;
  local_84 = FUN_0005e764 + 1;
  FUN_000a73dc(uVar4,4,&local_8c);
  if (local_84 != (code *)0x0) {
    (*local_84)(&local_8c,&local_8c,3);
  }
  pthread_mutex_unlock(param_3);
  FUN_0024f8a8(local_b4,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x2baf);
  poVar3 = (ostream *)FUN_0024ffcc(local_b4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"is_robot_trapped in (",0x15);
  poVar3 = std::ostream::_M_insert<double>(dVar26);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
  poVar3 = std::ostream::_M_insert<double>(dVar27);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,")[",2);
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,local_dc);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,iVar22);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"]",1);
  FUN_0024ff84(local_b4);
  local_78 = 1.0 / fVar24;
  iVar15 = (int)(fVar20 / fVar24 + fVar21) - local_d8;
  iVar11 = (int)(-fVar25 / fVar24 + fVar23) - local_d4;
  local_6c = local_dc;
  local_60 = local_a0;
  local_64 = local_a4;
  local_5c = local_9c;
  local_a4 = (byte *)0x0;
  local_74 = 0.0;
  local_70 = 0.0;
  local_a0 = (byte *)0x0;
  local_9c = (byte *)0x0;
  local_7c = fVar24;
  local_68 = iVar22;
  fVar20 = (float)FUN_000a2ae0();
  local_ac[0]._0_1_ = 2;
  local_8c = (int *)CONCAT31(local_8c._1_3_,2);
  FUN_00081a58(fVar20 / 2000.0 - fVar24,&local_7c,local_ac,&local_8c);
  fVar23 = (float)VectorSignedToFloat(iVar15,(byte)(in_fpscr >> 0x16) & 3);
  fVar25 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
  local_8c = (int *)((fVar23 - local_74) * local_7c);
  local_88 = (fVar25 - local_70) * local_7c;
  fVar20 = (float)FUN_000a2ae0();
  local_ac[0] = (uint)local_ac[0]._1_3_ << 8;
  FUN_0006aec8(fVar20 / 2000.0 - fVar24,&local_7c,&local_8c,local_ac);
  pbVar13 = local_5c;
  pbVar12 = local_64;
  puVar2 = local_94;
  local_64 = local_98;
  local_98 = local_a4;
  local_a4 = pbVar12;
  local_94 = local_a0;
  local_a0 = local_60;
  local_60 = puVar2;
  local_5c = local_90;
  local_90 = local_9c;
  local_9c = pbVar13;
  fVar20 = (float)FUN_000a2ae0();
  local_ac[0]._0_1_ = 2;
  local_8c = (int *)CONCAT31(local_8c._1_3_,2);
  FUN_00081a58(fVar20 / 2000.0 - fVar24,&local_7c,local_ac,&local_8c);
  local_8c = (int *)((fVar23 - local_74) * local_7c);
  local_88 = (fVar25 - local_70) * local_7c;
  fVar20 = (float)FUN_000a2ae0();
  local_ac[0] = (uint)local_ac[0]._1_3_ << 8;
  FUN_0006aec8(fVar20 / 2000.0 - fVar24,&local_7c,&local_8c,local_ac);
  pbVar6 = local_5c;
  pbVar13 = local_60;
  pbVar12 = local_98;
  local_98 = local_64;
  local_60 = local_94;
  local_94 = pbVar13;
  local_64 = pbVar12;
  local_5c = local_90;
  local_90 = pbVar6;
  FUN_00096e84(local_a4,local_dc,iVar22,iVar15,iVar11,0,0xff);
  FUN_00096e84(local_98,local_dc,iVar22,iVar15,iVar11,0,0xff);
  if (local_dc < 1) {
LAB_00084d56:
    iVar15 = 1;
    iVar11 = 1;
    if (0 < iVar22) goto LAB_00084a3a;
LAB_00084d62:
    if (local_dc < 1) {
LAB_00084d68:
      iVar15 = 0;
      *param_4 = 0.0;
      goto LAB_00084ce2;
    }
LAB_00084a7c:
    if (*local_98 != 0xff) {
      iVar10 = local_dc * (iVar22 + -1);
      pbVar12 = local_98 + iVar10;
      if (local_98[iVar10] != 0xff) {
        pbVar13 = local_98;
        do {
          pbVar13 = pbVar13 + 1;
          if (pbVar13 == local_98 + local_dc) {
            if (iVar22 < 1) goto LAB_00084d68;
            goto LAB_00084d78;
          }
        } while ((*pbVar13 != 0xff) && (pbVar12 = pbVar12 + 1, *pbVar12 != 0xff));
      }
      if (0 < iVar22) {
        iVar10 = iVar11;
        iVar17 = iVar15;
        goto LAB_00084abe;
      }
    }
  }
  else {
    if ((*local_a4 != 0xff) &&
       (iVar15 = local_dc * (iVar22 + -1), pbVar12 = local_a4 + iVar15, local_a4[iVar15] != 0xff)) {
      pbVar13 = local_a4;
      do {
        pbVar13 = pbVar13 + 1;
        if (pbVar13 == local_a4 + local_dc) goto LAB_00084d56;
      } while ((*pbVar13 != 0xff) && (pbVar12 = pbVar12 + 1, *pbVar12 != 0xff));
    }
    iVar15 = 0;
    iVar11 = 0;
    if (iVar22 < 1) goto LAB_00084d62;
LAB_00084a3a:
    if ((*local_a4 != 0xff) && (local_a4[local_dc + -1] != 0xff)) {
      pbVar12 = local_a4 + local_dc * 2;
      iVar10 = 0;
      do {
        iVar10 = iVar10 + 1;
        if (iVar22 == iVar10) {
          if (local_dc < 1) goto LAB_00084d78;
          goto LAB_00084a7c;
        }
      } while ((pbVar12[-local_dc] != 0xff) &&
              (pbVar12 = pbVar12 + local_dc, pbVar12[-local_dc + -1] != 0xff));
    }
    if (0 < local_dc) {
      iVar15 = 0;
      iVar11 = 0;
      goto LAB_00084a7c;
    }
    iVar15 = 0;
    iVar11 = 0;
LAB_00084d78:
    if (*local_98 != 0xff) {
      iVar10 = 0;
      iVar17 = iVar10;
LAB_00084abe:
      if (local_98[local_dc + -1] != 0xff) {
        pbVar12 = local_98 + local_dc * 2;
        iVar14 = 0;
        while (iVar14 = iVar14 + 1, iVar14 < iVar22) {
          if ((pbVar12[-local_dc] == 0xff) ||
             (pbVar12 = pbVar12 + local_dc, pbVar12[-local_dc + -1] == 0xff)) goto LAB_00084aee;
        }
        iVar15 = iVar17;
        iVar11 = iVar10;
      }
    }
  }
LAB_00084aee:
  fVar20 = 0.0;
  *param_4 = 0.0;
  if (iVar11 != 0) {
    if (local_a0 != local_a4) {
      pbVar13 = local_a0 + -0x1f;
      pbVar12 = local_a4 + 1;
      bVar18 = pbVar12 <= pbVar13;
      bVar19 = pbVar13 == pbVar12;
      if (bVar18 && !bVar19) {
        bVar18 = &DAT_0000001d < local_a0;
        bVar19 = local_a0 == (byte *)0x1e;
      }
      if (bVar18 && !bVar19) {
        iVar22 = 0;
        pbVar6 = local_a4;
        do {
          pbVar5 = pbVar6 + 0x20;
          pbVar12 = pbVar6 + 0x21;
          if (*pbVar6 == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[1] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[2] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[3] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[4] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[5] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[6] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[7] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[8] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[9] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[10] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0xb] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0xc] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0xd] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0xe] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0xf] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x10] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x11] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x12] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x13] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x14] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x15] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x16] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x17] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x18] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x19] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x1a] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x1b] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x1c] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          HintPreloadData(pbVar6 + 0x22);
          if (pbVar6[0x1d] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x1e] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          if (pbVar6[0x1f] == 0xff) {
            iVar22 = iVar22 + 1;
          }
          pbVar6 = pbVar5;
        } while (pbVar12 < pbVar13);
      }
      else {
        iVar22 = 0;
        pbVar5 = local_a4;
      }
      while( true ) {
        if (*pbVar5 == 0xff) {
          iVar22 = iVar22 + 1;
        }
        if (local_a0 == pbVar12) break;
        pbVar5 = pbVar12;
        pbVar12 = pbVar12 + 1;
      }
      fVar20 = (float)VectorSignedToFloat(iVar22,(byte)(in_fpscr >> 0x16) & 3);
    }
    *param_4 = fVar24 * fVar20 * fVar24;
  }
LAB_00084ce2:
  FUN_0024f8a8(local_ac,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x2c07);
  poVar3 = (ostream *)FUN_0024ffcc(local_ac);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"is_robot_trapped, trapped=",0x1a);
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,iVar15);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,", trapped_area=",0xf);
  std::ostream::_M_insert<double>((double)*param_4);
  FUN_0024ff84(local_ac);
  if (local_64 != (byte *)0x0) {
    operator_delete(local_64);
  }
  if (local_98 != (byte *)0x0) {
    operator_delete(local_98);
  }
  if (local_a4 != (byte *)0x0) {
    operator_delete(local_a4);
  }
  return iVar15;
}

