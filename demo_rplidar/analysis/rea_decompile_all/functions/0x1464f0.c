// rea decompile_all
// name: FUN_001464f0
// address: 0x1464f0
// body: available
// range: 0x1464f0-0x1467c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001464f0(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  undefined8 unaff_d11;
  undefined4 *local_104;
  undefined4 *local_100;
  undefined4 *local_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  int local_50;
  int local_4c;
  
  puVar2 = (undefined4 *)param_2[3];
  puVar3 = (undefined4 *)0x0;
  local_f8 = *puVar2;
  uStack_f4 = puVar2[1];
  uStack_f0 = puVar2[2];
  uStack_ec = puVar2[3];
  local_104 = (undefined4 *)0x0;
  local_100 = (undefined4 *)0x0;
  local_fc = (undefined4 *)0x0;
  local_e8 = puVar2[4];
  uStack_e4 = puVar2[5];
  uStack_e0 = puVar2[6];
  uStack_dc = puVar2[7];
  local_d8 = puVar2[8];
  uStack_d4 = puVar2[9];
  uStack_d0 = puVar2[10];
  uStack_cc = puVar2[0xb];
  local_c8 = puVar2[0xc];
  uStack_c4 = puVar2[0xd];
  iVar8 = *param_2;
  if (iVar8 < 1) {
    local_100 = (undefined4 *)0x0;
    local_104 = (undefined4 *)0x0;
LAB_001466c8:
    *param_1 = (int)local_104;
    param_1[1] = (int)local_100;
    param_1[2] = (int)puVar3;
    return;
  }
  iVar7 = 0;
  iVar5 = 0x38;
  iVar4 = 1;
  do {
    iVar6 = iVar4 + -1;
    if (iVar8 + -1 == iVar6) {
      fVar10 = *(float *)((int)puVar2 + iVar5 + -0x2c) - (float)puVar2[3];
      fVar9 = *(float *)((int)puVar2 + iVar5 + -0x28) - (float)puVar2[4];
    }
    else {
      fVar10 = *(float *)((int)puVar2 + iVar5 + -0x2c) - *(float *)((int)puVar2 + iVar5 + 0xc);
      fVar9 = *(float *)((int)puVar2 + iVar5 + -0x28) - *(float *)((int)puVar2 + iVar5 + 0x10);
    }
    fVar9 = fVar9 * fVar9 + fVar10 * fVar10;
    fVar10 = SQRT(fVar9);
    if (fVar9 < 0.0) {
      sqrtf(fVar9);
      puVar2 = (undefined4 *)param_2[3];
    }
    puVar2 = (undefined4 *)((int)puVar2 + iVar5 + -0x38);
    fVar9 = (float)puVar2[2] * 1.2;
    uVar1 = (int)unaff_d11;
    if (0.3 > fVar9 || fVar9 == 0.3) {
      uVar1 = 0x3ca3d70a;
    }
    unaff_d11 = CONCAT44(fVar10,uVar1);
    if (0.3 <= fVar9 && fVar9 != 0.3) {
      if (fVar9 <= 0.5) {
        unaff_d11 = CONCAT44(fVar10,0x3d23d70a);
      }
      else if (fVar9 <= 0.8) {
        unaff_d11 = CONCAT44(fVar10,0x3d4ccccd);
      }
      else if (fVar9 <= 1.0) {
        unaff_d11 = CONCAT44(fVar10,0x3da3d70a);
      }
      else if (fVar9 <= 2.0) {
        unaff_d11 = CONCAT44(fVar10,0x3f19999a);
      }
      else if (fVar9 <= 3.0) {
        unaff_d11 = CONCAT44(fVar10,0x3f333333);
      }
      else if (fVar9 <= 4.0) {
        unaff_d11 = CONCAT44(fVar10,0x3f59999a);
      }
      else if (fVar9 <= 5.0) {
        unaff_d11 = CONCAT44(fVar10,0x3f666666);
      }
      else {
        unaff_d11 = CONCAT44(fVar10,0x3f8ccccd);
        if (fVar9 <= 6.0) {
          unaff_d11 = CONCAT44(fVar10,0x3f800000);
        }
      }
    }
    fVar9 = (float)((ulonglong)unaff_d11 >> 0x20);
    if ((float)unaff_d11 < fVar9) {
      iVar8 = iVar6 - iVar7;
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      if (param_2[1] <= iVar8) {
        memset(&local_c0,0,0x78);
        puVar3 = local_100;
        local_c0 = local_f8;
        uStack_bc = uStack_f4;
        uStack_b8 = uStack_f0;
        uStack_b4 = uStack_ec;
        local_b0 = local_e8;
        uStack_ac = uStack_e4;
        uStack_a8 = uStack_e0;
        uStack_a4 = uStack_dc;
        local_a0 = local_d8;
        uStack_9c = uStack_d4;
        uStack_98 = uStack_d0;
        uStack_94 = uStack_cc;
        local_90 = local_c8;
        uStack_8c = uStack_c4;
        local_88 = *puVar2;
        uStack_84 = puVar2[1];
        uStack_80 = puVar2[2];
        uStack_7c = puVar2[3];
        local_78 = puVar2[4];
        uStack_74 = puVar2[5];
        uStack_70 = puVar2[6];
        uStack_6c = puVar2[7];
        local_68 = puVar2[8];
        uStack_64 = puVar2[9];
        uStack_60 = puVar2[10];
        uStack_5c = puVar2[0xb];
        local_58 = puVar2[0xc];
        uStack_54 = puVar2[0xd];
        local_50 = iVar7;
        local_4c = iVar6;
        if (local_100 == local_fc) {
          FUN_00146424(&local_104,&local_c0);
        }
        else {
          if (local_100 != (undefined4 *)0x0) {
            memcpy(local_100,&local_c0,0x78);
          }
          local_100 = puVar3 + 0x1e;
        }
      }
      iVar8 = *param_2;
      if (iVar8 + -1 <= iVar6) goto LAB_001466a4;
      puVar3 = (undefined4 *)(param_2[3] + iVar5);
      local_f8 = *puVar3;
      uStack_f4 = puVar3[1];
      uStack_f0 = puVar3[2];
      uStack_ec = puVar3[3];
      local_e8 = puVar3[4];
      uStack_e4 = puVar3[5];
      uStack_e0 = puVar3[6];
      uStack_dc = puVar3[7];
      local_d8 = puVar3[8];
      uStack_d4 = puVar3[9];
      uStack_d0 = puVar3[10];
      uStack_cc = puVar3[0xb];
      local_c8 = puVar3[0xc];
      uStack_c4 = puVar3[0xd];
      iVar7 = iVar4;
      puVar3 = local_fc;
    }
    else {
      iVar8 = *param_2;
LAB_001466a4:
      puVar3 = local_fc;
      if ((((fVar9 <= (float)unaff_d11) && (iVar8 + -1 == iVar6)) && (local_104 != local_100)) &&
         (local_104[0x1c] == 0)) {
        *local_104 = local_f8;
        local_104[1] = uStack_f4;
        local_104[2] = uStack_f0;
        local_104[3] = uStack_ec;
        local_104[4] = local_e8;
        local_104[5] = uStack_e4;
        local_104[6] = uStack_e0;
        local_104[7] = uStack_dc;
        local_104[8] = local_d8;
        local_104[9] = uStack_d4;
        local_104[10] = uStack_d0;
        local_104[0xb] = uStack_cc;
        local_104[0xc] = local_c8;
        local_104[0xd] = uStack_c4;
        local_104[0x1c] = iVar7;
      }
    }
    if (iVar8 <= iVar4) goto LAB_001466c8;
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 0x38;
    puVar2 = (undefined4 *)param_2[3];
    local_fc = puVar3;
  } while( true );
}

