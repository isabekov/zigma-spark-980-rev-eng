// rea decompile_all
// name: FUN_000c140c
// address: 0xc140c
// body: available
// range: 0xc140c-0xc1887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000c140c(undefined4 *param_1,undefined4 *param_2,int param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  string *psVar7;
  string *psVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  string *psVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  bool bVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  int local_90;
  string *local_68;
  undefined4 local_64;
  uint local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  string *local_40;
  undefined4 local_3c;
  uint local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar3 = (int)param_2 - (int)param_1;
  if (0x2a7 < iVar3) {
    if (param_3 != 0) {
      puVar14 = param_2;
      local_90 = param_3;
LAB_000c1448:
      fVar17 = (float)param_1[0xd];
      fVar16 = (float)puVar14[-7];
      local_90 = local_90 + -1;
      fVar18 = (float)param_1[((((int)puVar14 - (int)param_1 >> 3) * -0x33333333) / 2) * 10 + 3];
      if (fVar17 <= fVar18) {
        if (fVar17 <= fVar16) {
          if (fVar16 < fVar18) goto LAB_000c187e;
          goto LAB_000c1876;
        }
      }
      else {
        if (fVar16 < fVar18) {
LAB_000c1876:
          FUN_000c137c(param_1);
          goto LAB_000c14a4;
        }
        if (fVar16 < fVar17) {
LAB_000c187e:
          FUN_000c137c(param_1,puVar14 + -10);
          goto LAB_000c14a4;
        }
      }
      FUN_000c137c(param_1,param_1 + 10);
LAB_000c14a4:
      fVar16 = (float)param_1[3];
      puVar9 = puVar14;
      puVar12 = param_1 + 0x14;
      psVar11 = (string *)&local_38;
      do {
        fVar17 = (float)puVar12[-7];
        param_2 = puVar12 + -10;
        puVar10 = puVar9;
        if (fVar17 <= fVar16) {
          puVar10 = puVar9 + -10;
          if ((float)puVar9[-7] < fVar16) {
            puVar9 = puVar9 + -0x14;
            do {
              puVar10 = puVar9;
              puVar9 = puVar10 + -10;
            } while ((float)puVar10[3] < fVar16);
          }
          if (puVar10 <= param_2) goto LAB_000c1618;
          uVar2 = *param_2;
          psVar7 = (string *)(puVar12 + -4);
          psVar8 = (string *)puVar12[-6];
          bVar15 = psVar7 == psVar8;
          local_4c = puVar12[-9];
          if (bVar15) {
            psVar11 = (string *)&local_38;
          }
          local_48 = puVar12[-8];
          uVar4 = local_4c;
          if (bVar15) {
            uVar4 = puVar12[-3];
            uVar2 = *(undefined4 *)psVar7;
            psVar8 = (string *)puVar12[-1];
          }
          local_50 = puVar12[-10];
          if (bVar15) {
            uVar6 = puVar12[-2];
          }
          else {
            uVar6 = puVar12[-4];
          }
          *(undefined1 *)(puVar12 + -4) = 0;
          if (bVar15) {
            *(undefined4 *)psVar11 = uVar2;
            *(undefined4 *)(psVar11 + 4) = uVar4;
            *(uint *)(psVar11 + 8) = uVar6;
            *(string **)(psVar11 + 0xc) = psVar8;
          }
          psVar11 = (string *)(puVar10 + 4);
          uVar2 = *puVar10;
          local_40 = (string *)&local_38;
          if (!bVar15) {
            local_40 = psVar8;
            local_38 = uVar6;
          }
          psVar8 = (string *)(puVar10 + 6);
          puVar12[-6] = psVar7;
          local_3c = puVar12[-5];
          puVar12[-5] = 0;
          *puVar10 = local_50;
          puVar12[-10] = uVar2;
          uVar2 = puVar10[1];
          puVar10[1] = puVar12[-9];
          puVar12[-9] = uVar2;
          uVar2 = puVar10[2];
          puVar10[2] = puVar12[-8];
          puVar12[-8] = uVar2;
          psVar7 = (string *)puVar10[4];
          puVar12[-7] = puVar10[3];
          local_44 = fVar17;
          if (psVar7 == psVar8) {
            std::__cxx11::string::_M_assign((string *)(puVar12 + -6));
            psVar7 = (string *)puVar10[4];
          }
          else {
            uVar2 = puVar10[5];
            puVar12[-6] = psVar7;
            puVar12[-5] = uVar2;
            puVar12[-4] = puVar10[6];
            puVar10[4] = psVar8;
            psVar7 = psVar8;
          }
          puVar10[5] = 0;
          *psVar7 = (string)0x0;
          uVar2 = *puVar10;
          uVar5 = puVar10[1];
          *puVar10 = local_50;
          uVar4 = puVar10[2];
          puVar10[1] = local_4c;
          puVar10[2] = local_48;
          puVar10[3] = local_44;
          psVar7 = (string *)puVar10[4];
          local_50 = uVar2;
          local_4c = uVar5;
          local_48 = uVar4;
          if (local_40 == (string *)&local_38) {
            std::__cxx11::string::_M_assign(psVar11);
          }
          else {
            if (psVar7 == psVar8) {
              puVar10[4] = local_40;
              puVar10[5] = local_3c;
              puVar10[6] = local_38;
            }
            else {
              puVar10[4] = local_40;
              puVar10[5] = local_3c;
              uVar6 = puVar10[6];
              puVar10[6] = local_38;
              if (psVar7 != (string *)0x0) {
                local_40 = psVar7;
                local_38 = uVar6;
                goto LAB_000c15f2;
              }
            }
            local_40 = (string *)&local_38;
          }
LAB_000c15f2:
          local_3c = 0;
          *local_40 = (string)0x0;
          if (local_40 != (string *)&local_38) {
            operator_delete(local_40);
          }
          fVar16 = (float)param_1[3];
        }
        puVar12 = puVar12 + 10;
        puVar9 = puVar10;
      } while( true );
    }
LAB_000c163e:
    iVar3 = (iVar3 >> 3) * -0x33333333;
    iVar13 = iVar3 + -2 >> 1;
    psVar11 = (string *)(param_1 + iVar13 * 10 + 4);
    while( true ) {
      uVar5 = *(undefined4 *)(psVar11 + -0x10);
      uVar2 = *(undefined4 *)(psVar11 + -0xc);
      uVar4 = *(undefined4 *)(psVar11 + -8);
      fVar16 = *(float *)(psVar11 + -4);
      std::__cxx11::string::string((string *)&local_68,psVar11);
      local_50 = uVar5;
      local_4c = uVar2;
      local_48 = uVar4;
      local_44 = fVar16;
      std::__cxx11::string::string((string *)&local_40,(string *)&local_68);
      psVar8 = (string *)0xc16e7;
      FUN_000ad0dc(param_1,iVar13,iVar3,&local_50);
      if (local_40 != (string *)&local_38) {
        psVar8 = (string *)0xc16f1;
        operator_delete(local_40);
      }
      if (iVar13 == 0) break;
      iVar13 = iVar13 + -1;
      if (local_68 != (string *)&local_60) {
        operator_delete(local_68);
      }
      psVar11 = psVar11 + -0x28;
    }
    if (local_68 != (string *)&local_60) {
      psVar8 = (string *)0xc16ff;
      operator_delete(local_68);
    }
    psVar11 = (string *)(param_2 + -4);
    do {
      uVar5 = *(undefined4 *)(psVar11 + -0x14);
      uVar2 = *(undefined4 *)(psVar11 + -0x18);
      iVar3 = (int)(psVar11 + -0x18) - (int)param_1;
      uVar19 = *(undefined4 *)(psVar11 + -0x18);
      psVar7 = *(string **)(psVar11 + -8);
      fVar16 = *(float *)(psVar11 + -0xc);
      uVar4 = *(undefined4 *)(psVar11 + -0x10);
      bVar15 = psVar7 == psVar11;
      if (bVar15) {
        uVar2 = *(undefined4 *)psVar11;
        psVar7 = *(string **)(psVar11 + 0xc);
        uVar1 = *(undefined4 *)(psVar11 + 4);
        uVar6 = *(uint *)(psVar11 + 8);
        psVar8 = (string *)&local_60;
      }
      else {
        local_60 = *(uint *)psVar11;
        uVar1 = uVar4;
        uVar6 = local_60;
      }
      *psVar11 = (string)0x0;
      if (bVar15) {
        *(undefined4 *)psVar8 = uVar2;
        *(undefined4 *)(psVar8 + 4) = uVar1;
        *(uint *)(psVar8 + 8) = uVar6;
        *(string **)(psVar8 + 0xc) = psVar7;
      }
      uVar2 = *param_1;
      local_68 = (string *)&local_60;
      if (!bVar15) {
        local_68 = psVar7;
      }
      *(string **)(psVar11 + -8) = psVar11;
      local_64 = *(undefined4 *)(psVar11 + -4);
      *(undefined4 *)(psVar11 + -4) = 0;
      *param_1 = uVar19;
      *(undefined4 *)(psVar11 + -0x18) = uVar2;
      uVar2 = param_1[1];
      param_1[1] = *(undefined4 *)(psVar11 + -0x14);
      *(undefined4 *)(psVar11 + -0x14) = uVar2;
      uVar2 = param_1[2];
      param_1[2] = *(undefined4 *)(psVar11 + -0x10);
      *(undefined4 *)(psVar11 + -0x10) = uVar2;
      *(undefined4 *)(psVar11 + -0xc) = param_1[3];
      std::__cxx11::string::operator=(psVar11 + -8,(string *)(param_1 + 4));
      if (local_68 == (string *)&local_60) {
        uStack_34 = uStack_5c;
        uStack_30 = uStack_58;
        uStack_2c = uStack_54;
        local_40 = (string *)&local_38;
      }
      else {
        local_40 = local_68;
      }
      local_38 = local_60;
      local_60 = local_60 & 0xffffff00;
      local_3c = local_64;
      local_64 = 0;
      psVar8 = (string *)0xc181b;
      local_68 = (string *)&local_60;
      local_50 = uVar19;
      local_4c = uVar5;
      local_48 = uVar4;
      local_44 = fVar16;
      FUN_000ad0dc(param_1,0,(iVar3 >> 3) * -0x33333333,&local_50);
      if (local_40 != (string *)&local_38) {
        psVar8 = (string *)0xc1825;
        operator_delete(local_40);
      }
      if (local_68 != (string *)&local_60) {
        psVar8 = (string *)0xc182f;
        operator_delete(local_68);
      }
      psVar11 = psVar11 + -0x28;
    } while (0x4f < iVar3);
  }
  return;
LAB_000c1618:
  FUN_000c140c(param_2,puVar14,local_90,param_4);
  iVar3 = (int)param_2 - (int)param_1;
  if (iVar3 < 0x2a8) {
    return;
  }
  puVar14 = param_2;
  if (local_90 == 0) goto LAB_000c163e;
  goto LAB_000c1448;
}

