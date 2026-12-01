// rea decompile_all
// name: FUN_0028c01c
// address: 0x28c01c
// body: available
// range: 0x28c01c-0x28c24b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028c01c(uint *param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined1 *local_fc;
  undefined4 local_f8;
  undefined1 auStack_f4 [16];
  undefined1 *local_e4;
  uint local_e0;
  undefined1 auStack_dc [16];
  undefined4 *local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 *local_a4;
  undefined4 *local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined1 auStack_94 [112];
  
  if ((int)param_2 < 0) {
    FUN_00282598(&local_fc,"(int)nelems >= 0");
    FUN_00282598(&local_e4,"reserve");
    FUN_00282598(&local_cc,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffff29,&local_fc,&local_e4,&local_cc,0x23b);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
    if (local_cc != &local_c4) {
      operator_delete(local_cc);
    }
    if (local_e4 != auStack_dc) {
      operator_delete(local_e4);
    }
    if (local_fc != auStack_f4) {
      operator_delete(local_fc);
    }
  }
  if ((-1 < (int)(*param_1 << 0x10)) && (*(int *)param_1[0xb] * param_2 + param_1[4] <= param_1[8]))
  {
    return;
  }
  puVar2 = (uint *)param_1[10];
  uVar6 = *puVar2;
  if (param_2 <= uVar6) {
    return;
  }
  uVar3 = param_2;
  if ((int)param_2 < 1) {
    uVar3 = 1;
  }
  *puVar2 = uVar3;
  uVar3 = param_1[1];
  if ((int)uVar3 < 3) {
    if (0 < (int)uVar3) {
      iVar8 = param_1[3] * param_1[2];
      goto LAB_0028c1ac;
    }
    iVar1 = 0x3f;
    uVar7 = 0;
  }
  else {
    if ((int)uVar3 < 9) {
      iVar8 = 1;
      iVar1 = 0;
    }
    else {
      iVar8 = 1;
      iVar1 = 0;
      puVar5 = puVar2 + 0x1d;
      do {
        iVar1 = iVar1 + 8;
        HintPreloadData(puVar5);
        iVar8 = puVar5[-0x16] *
                puVar5[-0x17] *
                puVar5[-0x18] *
                puVar5[-0x19] * puVar5[-0x1a] * puVar5[-0x1b] * puVar5[-0x1c] * puVar5[-0x1d] *
                iVar8;
        puVar5 = puVar5 + 8;
      } while (iVar1 != (uVar3 - 9 & 0xfffffff8) + 8);
    }
    puVar5 = puVar2 + iVar1;
    do {
      iVar1 = iVar1 + 1;
      iVar8 = *puVar5 * iVar8;
      puVar5 = puVar5 + 1;
    } while (iVar1 < (int)uVar3);
LAB_0028c1ac:
    uVar7 = *(int *)(param_1[0xb] + (uVar3 + 0x3fffffff) * 4) * iVar8;
    if (0x3f < uVar7) goto LAB_0028c084;
    iVar1 = uVar7 + 0x3f;
  }
  uVar3 = __aeabi_uidiv(iVar1 * param_2,uVar7);
  *puVar2 = uVar3;
  uVar3 = param_1[1];
LAB_0028c084:
  local_a0 = &local_9c;
  local_cc = (undefined4 *)0x42ff0000;
  local_a4 = &local_c4;
  local_98 = 0;
  local_9c = 0;
  local_c0 = 0;
  local_c4 = 0;
  local_c8 = 0;
  local_ac = 0;
  local_b0 = 0;
  local_b4 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_a8 = 0;
  FUN_00284354(&local_cc,uVar3,puVar2,*param_1 & 0xfff);
  *(uint *)param_1[10] = uVar6;
  if (0 < (int)uVar6) {
    local_e4 = (undefined1 *)0x0;
    local_fc = (undefined1 *)0x80000000;
    local_f8 = 0x7fffffff;
    local_e0 = uVar6;
    FUN_0028bb14(auStack_94,&local_cc,&local_e4,&local_fc);
    FUN_002829f4(&local_e4,auStack_94);
    FUN_0029c588(param_1,&local_e4);
    FUN_00050150(auStack_94);
  }
  FUN_0012aa90(param_1,&local_cc);
  piVar4 = (int *)param_1[0xb];
  uVar3 = param_1[4];
  *(uint *)param_1[10] = uVar6;
  param_1[7] = *piVar4 * uVar6 + uVar3;
  FUN_00050150(&local_cc);
  return;
}

