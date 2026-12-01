// rea decompile_all
// name: FUN_0022fd14
// address: 0x22fd14
// body: available
// range: 0x22fd14-0x22fec1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022fd14(int *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  void *__s2;
  undefined4 *puVar17;
  undefined4 local_c0 [2];
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_90 [8];
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 **local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  int local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_2c [2];
  
  local_34 = (undefined4 *)*param_1;
  local_40 = (undefined4 *)local_34[3];
  puVar10 = (undefined4 *)local_34[2];
  if (puVar10 != local_40) {
    local_48 = &local_b0;
    local_44 = local_90;
    local_4c = local_2c;
    do {
      local_3c = local_34[6];
      iVar11 = local_3c + 0x57c;
      local_38 = (undefined4 *)iVar11;
      if (*(int *)(local_3c + 0x580) == 0) {
LAB_0022fe9c:
        local_2c[0] = puVar10;
        iVar11 = FUN_0022fb0c(local_3c + 0x578,iVar11,local_4c);
      }
      else {
        uVar16 = puVar10[1];
        __s2 = (void *)*puVar10;
        iVar6 = *(int *)(local_3c + 0x580);
        do {
          uVar15 = *(uint *)(iVar6 + 0x14);
          uVar8 = uVar15;
          if (uVar16 <= uVar15) {
            uVar8 = uVar16;
          }
          if ((uVar8 == 0) || (iVar5 = memcmp(*(void **)(iVar6 + 0x10),__s2,uVar8), iVar5 == 0)) {
            iVar5 = uVar15 - uVar16;
          }
          if (iVar5 < 0) {
            iVar5 = *(int *)(iVar6 + 0xc);
          }
          else {
            iVar5 = *(int *)(iVar6 + 8);
            iVar11 = iVar6;
          }
          iVar6 = iVar5;
        } while (iVar5 != 0);
        if (local_38 == (undefined4 *)iVar11) goto LAB_0022fe9c;
        uVar15 = *(uint *)(iVar11 + 0x14);
        uVar8 = uVar15;
        if (uVar16 <= uVar15) {
          uVar8 = uVar16;
        }
        if ((uVar8 == 0) || (iVar6 = memcmp(__s2,*(void **)(iVar11 + 0x10),uVar8), iVar6 == 0)) {
          iVar6 = uVar16 - uVar15;
        }
        if (iVar6 < 0) goto LAB_0022fe9c;
      }
      puVar3 = local_48;
      uVar7 = puVar10[9];
      uVar9 = puVar10[10];
      uVar12 = puVar10[0xb];
      local_38 = puVar10 + 0x10;
      local_c0[0] = local_34[7];
      local_b8 = *local_34;
      uStack_b4 = local_34[1];
      *local_48 = puVar10[8];
      puVar3[1] = uVar7;
      puVar3[2] = uVar9;
      puVar3[3] = uVar12;
      uVar7 = puVar10[0xd];
      puVar3[4] = puVar10[0xc];
      puVar3[5] = uVar7;
      puVar14 = local_38;
      puVar4 = local_44;
      uVar7 = local_38[1];
      uVar9 = local_38[2];
      uVar12 = local_38[3];
      puVar17 = local_38 + 4;
      *local_44 = *local_38;
      puVar4[1] = uVar7;
      puVar4[2] = uVar9;
      puVar4[3] = uVar12;
      uVar7 = puVar14[5];
      uVar9 = puVar14[6];
      uVar12 = puVar14[7];
      puVar4[4] = *puVar17;
      puVar4[5] = uVar7;
      puVar4[6] = uVar9;
      puVar4[7] = uVar12;
      puVar14 = *(undefined4 **)(iVar11 + 0x2c);
      local_70 = puVar10[0x18];
      uStack_6c = puVar10[0x19];
      uVar2 = *(undefined8 *)(puVar10 + 0x18);
      local_68 = puVar10[0x1a];
      uStack_64 = puVar10[0x1b];
      uVar1 = *(undefined8 *)(puVar10 + 0x1a);
      if (puVar14 == *(undefined4 **)(iVar11 + 0x30)) {
        FUN_0022c1e4(iVar11 + 0x28,local_c0);
      }
      else {
        if (puVar14 != (undefined4 *)0x0) {
          puVar14[2] = local_b8;
          puVar14[3] = uStack_b4;
          uVar7 = *puVar3;
          uVar9 = puVar3[1];
          uVar12 = puVar3[2];
          uVar13 = puVar3[3];
          *puVar14 = local_c0[0];
          puVar14[4] = uVar7;
          puVar14[5] = uVar9;
          puVar14[6] = uVar12;
          puVar14[7] = uVar13;
          uVar7 = puVar3[5];
          puVar14[8] = puVar3[4];
          puVar14[9] = uVar7;
          puVar14[4] = local_b0;
          puVar14[5] = uStack_ac;
          puVar14[6] = local_a8;
          puVar14[7] = uStack_a4;
          puVar14[8] = local_a0;
          puVar14[9] = uStack_9c;
          uVar7 = puVar4[1];
          uVar9 = puVar4[2];
          uVar12 = puVar4[3];
          puVar14[0xc] = *puVar4;
          puVar14[0xd] = uVar7;
          puVar14[0xe] = uVar9;
          puVar14[0xf] = uVar12;
          uVar7 = puVar4[5];
          uVar9 = puVar4[6];
          uVar12 = puVar4[7];
          puVar14[0x10] = puVar4[4];
          puVar14[0x11] = uVar7;
          puVar14[0x12] = uVar9;
          puVar14[0x13] = uVar12;
          *(undefined8 *)(puVar14 + 0x16) = uVar1;
          *(undefined8 *)(puVar14 + 0x14) = uVar2;
        }
        *(undefined4 **)(iVar11 + 0x2c) = puVar14 + 0x18;
      }
      puVar10 = puVar10 + 0x1c;
    } while (local_40 != puVar10);
  }
  return;
}

