// rea decompile_all
// name: FUN_00089090
// address: 0x89090
// body: available
// range: 0x89090-0x89d01 inclusive
// range: 0x89d74-0x89eab inclusive
// range: 0x89ed4-0x89ed7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x000891a0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00089090(undefined4 param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  float *pfVar2;
  byte *pbVar3;
  float fVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  undefined1 uVar8;
  ostream *poVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  undefined8 *puVar16;
  byte *pbVar17;
  byte *pbVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  byte *pbVar23;
  float *pfVar24;
  int iVar25;
  uint uVar26;
  float *pfVar27;
  undefined1 *puVar28;
  undefined4 uVar29;
  byte *pbVar30;
  short *psVar31;
  void *pvVar32;
  int iVar33;
  byte *pbVar34;
  byte *pbVar35;
  uint uVar36;
  byte *pbVar37;
  byte *pbVar38;
  bool bVar39;
  bool bVar40;
  uint in_fpscr;
  float fVar41;
  float fVar42;
  double dVar43;
  undefined8 in_d1;
  double __y;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  int local_15c;
  uint local_150;
  byte *local_14c;
  int local_148;
  uint local_140;
  byte *local_134;
  int local_124;
  float local_e0;
  float local_dc;
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [8];
  byte *local_c0;
  byte *local_bc;
  undefined1 *local_b8;
  float *local_b4;
  float *local_b0;
  float *local_ac;
  float local_a8;
  float local_a4;
  void *local_9c;
  undefined4 *local_98;
  undefined4 *local_94;
  undefined4 local_90;
  float local_8c;
  float local_7c;
  float local_78;
  byte *local_74;
  float local_70;
  byte *local_6c;
  byte *local_68;
  byte *local_64;
  undefined1 *local_60;
  undefined1 *local_5c;
  
  FUN_0024f8a8(&local_7c,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x20e7);
  poVar9 = (ostream *)FUN_0024ffcc(&local_7c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar9,"get near obstacle in (",0x16);
  poVar9 = std::ostream::_M_insert<double>((double)*(float *)*param_4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar9,",",1);
  poVar9 = std::ostream::_M_insert<double>((double)*(float *)(*param_4 + 4));
  std::__ostream_insert<char,std::char_traits<char>>(poVar9,")[",2);
  poVar9 = std::ostream::_M_insert<double>((double)*(float *)(*param_4 + 8));
  std::__ostream_insert<char,std::char_traits<char>>(poVar9,",",1);
  fVar41 = *(float *)(*param_4 + 0xc);
  poVar9 = std::ostream::_M_insert<double>((double)fVar41);
  std::__ostream_insert<char,std::char_traits<char>>(poVar9,"]",1);
  FUN_0024ff84(&local_7c);
  uVar36 = param_2[0xd];
  param_5[1] = *param_5;
  if (uVar36 == 0) {
    local_124 = param_2[0xe];
    if (local_124 == 0) {
      FUN_0024f8a8(&local_7c,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x20ea
                  );
      poVar9 = (ostream *)FUN_0024ffcc(&local_7c);
      std::operator<<(poVar9,"find_near_obstacle, map invalid");
      FUN_0024ff84(&local_7c);
      return 0xffffffff;
    }
  }
  else {
    local_124 = param_2[0xe];
  }
  puVar16 = (undefined8 *)*param_4;
  fVar49 = (float)param_2[0xf];
  FUN_00063a80((int)*puVar16,(int)((ulonglong)(double)fVar41 >> 0x20),(int)puVar16[1],
               (int)((ulonglong)in_d1 >> 0x20),*(undefined4 *)(puVar16 + 2),
               *(undefined4 *)((int)puVar16 + 0x14),&local_7c,param_1,param_2);
  puVar7 = local_60;
  pbVar35 = local_64;
  pbVar6 = local_68;
  pbVar5 = local_6c;
  fVar4 = local_70;
  pbVar3 = local_74;
  fVar48 = local_78;
  fVar41 = local_7c;
  puVar28 = local_60;
  if ((int)local_70 <= (int)local_60) {
    puVar28 = (undefined1 *)local_70;
  }
  pbVar34 = local_68;
  if ((int)local_68 < (int)local_70) {
    pbVar34 = (byte *)local_70;
  }
  pbVar38 = local_64;
  if ((int)local_74 <= (int)local_64) {
    pbVar38 = local_74;
  }
  pbVar17 = local_6c;
  if ((int)local_6c < (int)local_74) {
    pbVar17 = local_74;
  }
  iVar25 = ((int)pbVar34 - (int)puVar28) + 1;
  fVar50 = *(float *)(*param_4 + 0x24);
  pbVar18 = pbVar17 + (1 - (int)pbVar38);
  iVar19 = (int)local_70 - (int)puVar28;
  FUN_0024f8a8(&local_7c,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x2110);
  iVar20 = (int)local_74 - (int)pbVar38;
  poVar9 = (ostream *)FUN_0024ffcc(&local_7c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar9,"  box(",6);
  poVar9 = (ostream *)std::ostream::operator<<(poVar9,(int)puVar28);
  std::__ostream_insert<char,std::char_traits<char>>(poVar9,",",1);
  poVar9 = (ostream *)std::ostream::operator<<(poVar9,(int)pbVar38);
  std::__ostream_insert<char,std::char_traits<char>>(poVar9,")(",2);
  poVar9 = (ostream *)std::ostream::operator<<(poVar9,(int)pbVar34);
  std::__ostream_insert<char,std::char_traits<char>>(poVar9,",",1);
  poVar9 = (ostream *)std::ostream::operator<<(poVar9,(int)pbVar17);
  std::__ostream_insert<char,std::char_traits<char>>(poVar9,")",1);
  FUN_0024ff84(&local_7c);
  FUN_00029f14();
  iVar10 = FUN_0010551c();
  local_c0 = (byte *)0x0;
  local_bc = (undefined1 *)0x0;
  local_b8 = (undefined1 *)0x0;
  FUN_0002daec(&local_c0,(int)pbVar18 * iVar25);
  if ((int)pbVar38 <= (int)pbVar17) {
    iVar33 = (int)fVar41 - (int)pbVar38;
    local_15c = uVar36 * (int)pbVar38;
    local_134 = pbVar38;
    do {
      if ((int)puVar28 <= (int)pbVar34) {
        iVar21 = -((int)~(uint)local_134 >> 0x1f);
        if (local_124 <= (int)local_134) {
          iVar21 = 0;
        }
        uVar26 = (uint)puVar28;
        do {
          while( true ) {
            bVar39 = uVar26 == 0;
            if ((int)uVar26 >= 0) {
              bVar39 = uVar36 == uVar26;
            }
            uVar22 = (uint)local_7c >> 8;
            local_7c = (float)((uint)local_7c & 0xffffff00);
            if ((bVar39 || ((int)uVar26 < 0 || (int)uVar36 < (int)uVar26)) || (iVar21 == 0)) break;
            bVar1 = *(byte *)(param_2[3] + uVar26 + local_15c);
            if ((bVar1 & 10) == 0) {
              uVar8 = 8;
            }
            else {
              uVar8 = 0xc;
              local_7c = (float)CONCAT31((int3)uVar22,4);
              bVar1 = *(byte *)(param_2[3] + uVar26 + local_15c);
            }
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              local_7c = (float)CONCAT31(local_7c._1_3_,uVar8);
            }
            DataMemoryBarrier(0x1b);
            uVar22 = DAT_00480c40 & 1;
            if (((DAT_00480c40 & 1) == 0) &&
               (iVar11 = __cxa_guard_acquire(&DAT_00480c40), iVar11 != 0)) {
              DAT_00480cb1 = (undefined1)uVar22;
              DAT_00480c98 = &DAT_00480c90;
              DAT_00480c9c = &DAT_00480c90;
              DAT_00480c68 = &DAT_00480c60;
              DAT_00480c6c = &DAT_00480c60;
              DAT_00480c80 = &DAT_00480c78;
              DAT_00480c84 = &DAT_00480c78;
              DAT_00480c44 = uVar22;
              DAT_00480c48 = uVar22;
              DAT_00480c4c = uVar22;
              DAT_00480c50 = uVar22;
              DAT_00480c54 = uVar22;
              DAT_00480c58 = uVar22;
              DAT_00480c60 = uVar22;
              DAT_00480c64 = uVar22;
              DAT_00480c70 = uVar22;
              DAT_00480c78 = uVar22;
              DAT_00480c7c = uVar22;
              DAT_00480c88 = uVar22;
              DAT_00480c90 = uVar22;
              DAT_00480c94 = uVar22;
              DAT_00480ca0 = uVar22;
              DAT_00480cbc = uVar22;
              DAT_00480ccc = uVar22;
              DAT_00480cd4 = uVar22;
              DAT_00480cd8 = uVar22;
              DAT_00480cdc = uVar22;
              DAT_00480ce0 = uVar22;
              DAT_00480ce4 = uVar22;
              DAT_00480ce8 = uVar22;
              DAT_00480cfc = DAT_00480cb1;
              DAT_00480d00 = uVar22;
              DAT_00480d04 = uVar22;
              DAT_00480d08 = uVar22;
              __cxa_guard_release(&DAT_00480c40);
              __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
            }
            iVar11 = FUN_000a7540(&DAT_00480c44,4,uVar26 - (int)local_78,iVar33);
            if (iVar11 != 0) {
              local_7c = (float)((uint)local_7c | 4);
            }
            if (iVar10 == 0) break;
            DataMemoryBarrier(0x1b);
            if ((-1 < (int)((uint)DAT_00480d1c << 0x1f)) &&
               (iVar11 = __cxa_guard_acquire(&DAT_00480d1c), iVar11 != 0)) {
              FUN_00108cac(&DAT_00480d20);
              __cxa_guard_release(&DAT_00480d1c);
              __aeabi_atexit(&DAT_00480d20,FUN_00109178 + 1,&DAT_004687e8);
            }
            iVar11 = FUN_00105b24(&DAT_00480d20,uVar26 - (int)local_78,iVar33);
            if (iVar11 != 0) break;
            local_7c = (float)CONCAT31(local_7c._1_3_,0x10);
            if (local_bc == local_b8) goto LAB_000894a6;
LAB_00089342:
            if (local_bc != (undefined1 *)0x0) {
              *local_bc = local_7c._0_1_;
            }
            uVar26 = uVar26 + 1;
            local_bc = local_bc + 1;
            if ((int)pbVar34 < (int)uVar26) goto LAB_000894b6;
          }
          if (local_bc != local_b8) goto LAB_00089342;
LAB_000894a6:
          FUN_00033be4(&local_c0,&local_7c);
          uVar26 = uVar26 + 1;
        } while ((int)uVar26 <= (int)pbVar34);
      }
LAB_000894b6:
      iVar33 = iVar33 + -1;
      local_15c = local_15c + uVar36;
      local_134 = local_134 + 1;
    } while ((int)local_134 <= (int)pbVar17);
  }
  local_7c = (float)param_2[0xf];
  local_78 = 1.0 / local_7c;
  local_60 = local_bc;
  local_90 = (void *)CONCAT31(local_90._1_3_,4);
  local_9c = (void *)CONCAT31(local_9c._1_3_,4);
  local_64 = local_c0;
  local_c0 = (byte *)0x0;
  local_5c = local_b8;
  local_74 = (byte *)0x0;
  local_70 = 0.0;
  local_bc = (byte *)0x0;
  local_b8 = (undefined1 *)0x0;
  local_6c = (byte *)iVar25;
  local_68 = pbVar18;
  FUN_0007ed38(local_7c + local_7c,&local_7c,&local_9c,&local_90);
  pbVar15 = local_68;
  pbVar23 = local_6c;
  pbVar30 = (byte *)0x0;
  fVar51 = fVar50 * 0.5 * local_78;
  fVar42 = ceilf(fVar51);
  iVar10 = (int)fVar42;
  local_9c = (void *)0x0;
  local_98 = (undefined4 *)0x0;
  local_94 = (undefined4 *)0x0;
  if (0 < (int)pbVar15) {
    do {
      if (0 < (int)pbVar23) {
        iVar33 = 0;
LAB_00089582:
        do {
          if (-1 < (int)((uint)local_64[iVar33 + (int)local_6c * (int)pbVar30] << 0x1b)) {
            local_90 = (void *)CONCAT22((short)pbVar30,(short)iVar33);
            local_8c = (float)CONCAT31(local_8c._1_3_,
                                       local_64[iVar33 + (int)local_6c * (int)pbVar30]);
            if (local_98 != local_94) {
              if (local_98 != (undefined4 *)0x0) {
                *local_98 = local_90;
                *(undefined2 *)(local_98 + 1) = local_8c._0_2_;
              }
              iVar33 = iVar33 + 1;
              local_98 = (undefined4 *)((int)local_98 + 6);
              if (pbVar23 == (byte *)iVar33) break;
              goto LAB_00089582;
            }
            FUN_00035ec8(&local_9c,&local_90);
          }
          iVar33 = iVar33 + 1;
        } while (pbVar23 != (byte *)iVar33);
      }
      pbVar30 = pbVar30 + 1;
    } while (pbVar15 != pbVar30);
  }
  local_a8 = (float)((uint)local_a8 & 0xffffff00);
  FUN_000753a4(&local_90,(int)pbVar15 * (int)pbVar23);
  iVar33 = (int)local_98 - (int)local_9c;
  if ((iVar33 >> 1) * -0x55555555 != 0) {
    local_148 = 0;
    local_140 = 0;
    do {
      psVar31 = (short *)((int)local_9c + local_148);
      iVar11 = (int)psVar31[1];
      uVar26 = *(short *)((int)local_9c + local_148) - iVar10;
      iVar21 = *(short *)((int)local_9c + local_148) + iVar10;
      pbVar37 = (byte *)(iVar11 - iVar10 & ~(iVar11 - iVar10 >> 0x1f));
      uVar26 = uVar26 & ~((int)uVar26 >> 0x1f);
      pbVar30 = (byte *)(iVar10 + iVar11);
      if ((int)(pbVar15 + -1) <= iVar10 + iVar11) {
        pbVar30 = pbVar15 + -1;
      }
      if ((int)pbVar23 + -1 <= iVar21) {
        iVar21 = (int)pbVar23 + -1;
      }
      if ((int)pbVar37 <= (int)pbVar30) {
        iVar33 = (int)pbVar23 * (int)pbVar37;
        while( true ) {
          if ((int)uVar26 <= iVar21) {
            uVar22 = uVar26;
            do {
              if ((int)((uVar22 - (int)*psVar31) * (uVar22 - (int)*psVar31) +
                       ((int)pbVar37 - iVar11) * ((int)pbVar37 - iVar11)) <=
                  (int)(longlong)(fVar51 * fVar51 + 0.5)) {
                uVar13 = uVar22 + iVar33 >> 5;
                uVar14 = 1 << (uVar22 + iVar33 & 0x1f);
                if ((uVar14 & *(uint *)((int)local_90 + uVar13 * 4)) == 0) {
                  iVar12 = (int)local_6c * (int)pbVar37 + uVar22;
                  local_64[iVar12] = local_64[iVar12] & 0xef;
                  *(uint *)((int)local_90 + uVar13 * 4) =
                       uVar14 | *(uint *)((int)local_90 + uVar13 * 4);
                }
              }
              uVar22 = uVar22 + 1;
            } while (uVar22 != iVar21 + 1U);
          }
          pbVar37 = pbVar37 + 1;
          iVar33 = iVar33 + (int)pbVar23;
          if (pbVar37 == pbVar30 + 1) break;
          iVar11 = (int)psVar31[1];
        }
        iVar33 = (int)local_98 - (int)local_9c;
      }
      local_148 = local_148 + 6;
      local_140 = local_140 + 1;
    } while (local_140 < (uint)((iVar33 >> 1) * -0x55555555));
  }
  if (local_90 != (void *)0x0) {
    operator_delete(local_90);
  }
  if (local_9c != (void *)0x0) {
    operator_delete(local_9c);
  }
  fVar42 = (float)VectorSignedToFloat(iVar19,(byte)(in_fpscr >> 0x16) & 3);
  fVar51 = (float)VectorSignedToFloat(iVar20,(byte)(in_fpscr >> 0x16) & 3);
  local_90 = (void *)((fVar42 - (float)local_74) * local_7c);
  local_8c = (fVar51 - local_70) * local_7c;
  local_9c = (void *)CONCAT31(local_9c._1_3_,8);
  FUN_0006aec8(fVar50 * 0.5,&local_7c,&local_90,&local_9c);
  FUN_0002dc6c(&local_c0,&local_64);
  local_b4 = (float *)0x0;
  local_b0 = (float *)0x0;
  local_ac = (float *)0x0;
  local_9c = (void *)0x0;
  pbVar23 = local_c0;
  if (0 < (int)pbVar18) {
    do {
      local_90 = (void *)0x0;
      pvVar32 = local_9c;
      if (0 < iVar25) {
LAB_000897a4:
        do {
          if ((int)((uint)pbVar23[(int)local_90 + (int)pvVar32 * iVar25] << 0x1c) < 0) {
            if (local_b0 != local_ac) {
              if (local_b0 != (float *)0x0) {
                *local_b0 = (float)local_90;
                local_b0[1] = (float)pvVar32;
              }
              local_b0 = local_b0 + 2;
              local_90 = (void *)((int)local_90 + 1);
              if (iVar25 <= (int)local_90) break;
              goto LAB_000897a4;
            }
            FUN_00071ca8(&local_b4,&local_90,&local_9c);
            pbVar23 = local_c0;
            pvVar32 = local_9c;
          }
          local_90 = (void *)((int)local_90 + 1);
        } while ((int)local_90 < iVar25);
      }
      local_9c = (void *)((int)pvVar32 + 1);
    } while ((int)local_9c < (int)pbVar18);
  }
  pfVar2 = local_b0;
  if (local_bc != pbVar23) {
    pbVar15 = pbVar23 + 1;
    if (local_bc < (byte *)0x1f || local_bc + -0x1f <= pbVar15) goto LAB_0008999e;
    do {
      pbVar30 = pbVar23 + 0x20;
      pbVar15 = pbVar23 + 0x21;
      *pbVar23 = *pbVar23 & 0xf7;
      pbVar23[1] = pbVar23[1] & 0xf7;
      pbVar23[2] = pbVar23[2] & 0xf7;
      pbVar23[3] = pbVar23[3] & 0xf7;
      pbVar23[4] = pbVar23[4] & 0xf7;
      pbVar23[5] = pbVar23[5] & 0xf7;
      pbVar23[6] = pbVar23[6] & 0xf7;
      pbVar23[7] = pbVar23[7] & 0xf7;
      pbVar23[8] = pbVar23[8] & 0xf7;
      pbVar23[9] = pbVar23[9] & 0xf7;
      pbVar23[10] = pbVar23[10] & 0xf7;
      pbVar23[0xb] = pbVar23[0xb] & 0xf7;
      pbVar23[0xc] = pbVar23[0xc] & 0xf7;
      pbVar23[0xd] = pbVar23[0xd] & 0xf7;
      pbVar23[0xe] = pbVar23[0xe] & 0xf7;
      HintPreloadData(pbVar23 + 0x22);
      pbVar23[0xf] = pbVar23[0xf] & 0xf7;
      pbVar23[0x11] = pbVar23[0x11] & 0xf7;
      pbVar23[0x12] = pbVar23[0x12] & 0xf7;
      pbVar23[0x13] = pbVar23[0x13] & 0xf7;
      pbVar23[0x14] = pbVar23[0x14] & 0xf7;
      pbVar23[0x15] = pbVar23[0x15] & 0xf7;
      pbVar23[0x16] = pbVar23[0x16] & 0xf7;
      pbVar23[0x17] = pbVar23[0x17] & 0xf7;
      pbVar23[0x18] = pbVar23[0x18] & 0xf7;
      pbVar23[0x19] = pbVar23[0x19] & 0xf7;
      pbVar23[0x1a] = pbVar23[0x1a] & 0xf7;
      pbVar23[0x1b] = pbVar23[0x1b] & 0xf7;
      pbVar23[0x1c] = pbVar23[0x1c] & 0xf7;
      pbVar23[0x10] = pbVar23[0x10] & 0xf7;
      pbVar23[0x1d] = pbVar23[0x1d] & 0xf7;
      pbVar23[0x1e] = pbVar23[0x1e] & 0xf7;
      pbVar23[0x1f] = pbVar23[0x1f] & 0xf7;
      pbVar23 = pbVar30;
    } while (pbVar15 < local_bc + -0x1f);
    *pbVar30 = *pbVar30 & 0xf7;
    pbVar23 = pbVar15;
    while (local_bc != pbVar23) {
      pbVar15 = pbVar23 + 1;
LAB_0008999e:
      *pbVar23 = *pbVar23 & 0xf7;
      pbVar23 = pbVar15;
    }
  }
  if (local_b0 == local_b4) {
    iVar10 = 0;
  }
  else {
    pfVar27 = local_b4 + 0xf;
    iVar10 = 0;
    do {
      while( true ) {
        HintPreloadData(pfVar27);
        if (local_c0[(int)pfVar27[-0xf] + (int)pfVar27[-0xe] * iVar25] != 0) break;
        FUN_00096e84(local_c0,iVar25,pbVar18,pfVar27[-0xf],pfVar27[-0xe],0,1);
        pfVar24 = pfVar27 + -0xd;
        iVar10 = iVar10 + 1;
        pfVar27 = pfVar27 + 2;
        if (pfVar2 == pfVar24) goto LAB_00089a00;
      }
      pfVar24 = pfVar27 + -0xd;
      pfVar27 = pfVar27 + 2;
    } while (pfVar2 != pfVar24);
  }
LAB_00089a00:
  FUN_0024f8a8(auStack_d8,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
               ,0x217d);
  poVar9 = (ostream *)FUN_0024ffcc(auStack_d8);
  std::__ostream_insert<char,std::char_traits<char>>(poVar9,"  ff_count=",0xb);
  std::ostream::operator<<(poVar9,iVar10);
  FUN_0024ff84(auStack_d8);
  FUN_001f90c0(&local_a8);
  iVar19 = 0;
  bVar39 = false;
  fVar42 = 0.0;
  iVar10 = *param_4;
  fVar53 = *(float *)(iVar10 + 0x18);
  fVar52 = *(float *)(iVar10 + 0x1c);
  fVar51 = *(float *)(iVar10 + 0x20);
  local_14c = (byte *)0x0;
  local_150 = 0;
  do {
    fVar54 = *(float *)(*param_3 + iVar19 * 4);
    in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar50 < fVar54) << 0x1f |
               (uint)(fVar50 == fVar54) << 0x1e | (uint)(fVar54 <= fVar50) << 0x1d;
    if ((int)in_fpscr < 0) {
      fVar46 = (float)VectorSignedToFloat(iVar19,(byte)(in_fpscr >> 0x16) & 3);
      sincosf(fVar51 - (fVar46 * 3.1415927) / 180.0,&local_dc,&local_e0);
      fVar44 = fVar53 + local_e0 * fVar54;
      fVar46 = fVar52 + local_dc * fVar54;
      fVar47 = (float)VectorSignedToFloat(fVar41,(byte)(in_fpscr >> 0x16) & 3);
      fVar45 = (float)VectorSignedToFloat(fVar48,(byte)(in_fpscr >> 0x16) & 3);
      uVar26 = (uint)(fVar44 / fVar49 + fVar45);
      pbVar18 = (byte *)(int)(-fVar46 / fVar49 + fVar47);
      if ((int)pbVar18 <= (int)pbVar17 &&
          ((int)pbVar38 <= (int)pbVar18 &&
          ((int)puVar28 <= (int)uVar26 && (int)uVar26 <= (int)pbVar34))) {
        if (local_c0[(uVar26 - (int)puVar28) + iVar25 * ((int)pbVar18 - (int)pbVar38)] == 1) {
          fVar46 = hypotf(local_a8 - fVar44,local_a4 - fVar46);
          uVar22 = in_fpscr & 0xfffffff;
          in_fpscr = uVar22 | (uint)(fVar46 == 0.5) << 0x1e | (uint)(0.5 <= fVar46) << 0x1d;
          bVar1 = (byte)(in_fpscr >> 0x18);
          if ((bool)(bVar1 >> 5 & 1) && !(bool)(bVar1 >> 6)) {
            if (bVar39) {
              in_fpscr = uVar22 | (uint)(fVar54 < fVar42) << 0x1f | (uint)(fVar54 == fVar42) << 0x1e
                         | (uint)(fVar42 <= fVar54) << 0x1d;
              if ((int)in_fpscr < 0) {
                local_150 = uVar26;
                fVar42 = fVar54;
                local_14c = pbVar18;
              }
            }
            else {
              bVar39 = true;
              fVar42 = fVar54;
              local_150 = uVar26;
              local_14c = pbVar18;
            }
          }
        }
      }
    }
    iVar19 = iVar19 + 1;
  } while (iVar19 != 0x168);
  if (bVar39) {
LAB_00089d74:
    fVar48 = (float)VectorSignedToFloat(local_150 - (int)fVar48,(byte)(in_fpscr >> 0x16) & 3);
    local_90 = (void *)(fVar48 * fVar49);
    FUN_0007546c(param_5,&local_90);
    fVar41 = (float)VectorSignedToFloat((int)fVar41 - (int)local_14c,(byte)(in_fpscr >> 0x16) & 3);
    local_90 = (void *)(fVar41 * fVar49);
    FUN_0007546c(param_5,&local_90);
    FUN_0024f8a8(auStack_c8,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x21e4);
    poVar9 = (ostream *)FUN_0024ffcc(auStack_c8);
    std::__ostream_insert<char,std::char_traits<char>>(poVar9,"  get near obstacle ",0x14);
    poVar9 = std::ostream::_M_insert<double>((double)*(float *)*param_5);
    std::__ostream_insert<char,std::char_traits<char>>(poVar9,",",1);
    std::ostream::_M_insert<double>((double)*(float *)(*param_5 + 4));
    uVar29 = 0;
    FUN_0024ff84(auStack_c8);
  }
  else {
    if ((int)pbVar35 <= (int)pbVar5) {
      iVar20 = uVar36 * (int)pbVar35;
      iVar10 = (int)fVar41 - (int)pbVar35;
      iVar19 = iVar25 * ((int)pbVar35 - (int)pbVar38) - (int)puVar28;
      bVar39 = false;
      do {
        if ((int)puVar7 <= (int)pbVar6) {
          iVar33 = -((int)~(uint)pbVar35 >> 0x1f);
          if (local_124 <= (int)pbVar35) {
            iVar33 = 0;
          }
          puVar28 = puVar7;
          do {
            while( true ) {
              iVar21 = -((int)~(uint)puVar28 >> 0x1f);
              if ((int)uVar36 <= (int)puVar28) {
                iVar21 = 0;
              }
              if (iVar21 != 0) break;
LAB_00089ba2:
              puVar28 = (undefined1 *)((int)puVar28 + 1);
              if ((int)pbVar6 < (int)puVar28) goto LAB_00089c64;
            }
            if (iVar33 == 0) goto LAB_00089ba2;
            bVar1 = *(byte *)(*param_2 + (int)puVar28 + iVar20);
            bVar40 = bVar1 == 0x7f;
            if (bVar1 < 0x80) {
              bVar40 = local_c0[iVar19 + (int)puVar28] == 1;
            }
            if (!bVar40) {
              goto LAB_00089ba2;
            }
            __y = (double)VectorSignedToFloat((int)pbVar35 - (int)pbVar3,
                                              (byte)(in_fpscr >> 0x16) & 3);
            dVar43 = (double)VectorSignedToFloat((int)puVar28 - (int)fVar4,
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar43 = hypot(dVar43,__y);
            fVar50 = (float)VectorSignedToFloat((int)puVar28 - (int)fVar48,
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar51 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
            fVar50 = hypotf(local_a8 - fVar50 * fVar49,local_a4 - fVar51 * fVar49);
            uVar26 = in_fpscr & 0xfffffff;
            in_fpscr = uVar26 | (uint)(fVar50 == 0.5) << 0x1e | (uint)(0.5 <= fVar50) << 0x1d;
            bVar1 = (byte)(in_fpscr >> 0x18);
            if (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6)) goto LAB_00089ba2;
            fVar50 = (float)((double)fVar49 * dVar43);
            if (!bVar39) {
              bVar39 = true;
              fVar42 = fVar50;
              local_150 = (uint)puVar28;
              local_14c = pbVar35;
              goto LAB_00089ba2;
            }
            uVar26 = uVar26 | (uint)(fVar42 < fVar50) << 0x1f | (uint)(fVar42 == fVar50) << 0x1e;
            in_fpscr = uVar26 | (uint)(NAN(fVar42) || NAN(fVar50)) << 0x1c;
            bVar1 = (byte)(uVar26 >> 0x18);
            if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
              local_150 = (uint)puVar28;
              fVar42 = fVar50;
              local_14c = pbVar35;
            }
            puVar28 = (undefined1 *)((int)puVar28 + 1);
          } while ((int)puVar28 <= (int)pbVar6);
        }
LAB_00089c64:
        pbVar35 = pbVar35 + 1;
        iVar10 = iVar10 + -1;
        iVar20 = iVar20 + uVar36;
        iVar19 = iVar19 + iVar25;
      } while ((int)pbVar35 <= (int)pbVar5);
      if (bVar39) goto LAB_00089d74;
    }
    FUN_0024f8a8(auStack_d0,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x21df);
    poVar9 = (ostream *)FUN_0024ffcc(auStack_d0);
    std::operator<<(poVar9,"  no obstacle");
    uVar29 = 0xffffffff;
    FUN_0024ff84(auStack_d0);
  }
  if (local_b4 != (float *)0x0) {
    operator_delete(local_b4);
  }
  if (local_64 != (byte *)0x0) {
    operator_delete(local_64);
  }
  if (local_c0 != (byte *)0x0) {
    operator_delete(local_c0);
  }
  return uVar29;
}

