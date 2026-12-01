// rea decompile_all
// name: FUN_00207550
// address: 0x207550
// body: available
// range: 0x207550-0x20776d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00207550(undefined4 *param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  uint in_fpscr;
  uint uVar7;
  double dVar8;
  double dVar9;
  double local_b0 [2];
  double local_a0;
  double dStack_98;
  int local_90;
  int iStack_8c;
  double local_80;
  double local_78;
  undefined4 *local_64;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40 [3];
  int local_34;
  int local_30;
  int local_2c;
  
  local_50 = 0;
  local_4c = 0;
  local_64 = param_1;
  FUN_00203684(param_2,&local_58,&local_50);
  local_b0[0] = *(double *)(param_2 + 0x10);
  dVar8 = (double)VectorSignedToFloat(local_54,(byte)(in_fpscr >> 0x16) & 3);
  dVar9 = (double)VectorSignedToFloat(local_58,(byte)(in_fpscr >> 0x16) & 3);
  local_40[0] = 0;
  local_40[1] = 0;
  local_80 = *(double *)(param_2 + 0x20) - dVar8 * local_b0[0];
  uVar1 = in_fpscr & 0xfffffff | (uint)(local_b0[0] < 0.0) << 0x1f |
          (uint)(local_b0[0] == 0.0) << 0x1e;
  uVar7 = uVar1 | (uint)NAN(local_b0[0]) << 0x1c;
  local_78 = *(double *)(param_2 + 0x28) - dVar9 * local_b0[0];
  bVar2 = (byte)(uVar1 >> 0x18);
  local_90 = local_50;
  iStack_8c = local_4c;
  local_a0 = local_80;
  dStack_98 = local_78;
  if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar7 >> 0x1c) & 1)) {
    local_48 = FUN_00203b18(local_b0,local_40,"resolution_ > 0.");
    if (local_48 != 0) {
      FUN_002524ca(local_40,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/map_limits.h"
                   ,0x2d,&local_48);
      FUN_0024ffcc(local_40);
      goto LAB_00207704;
    }
  }
  local_40[0] = 0;
  local_40[1] = 0;
  local_48 = local_50;
  dVar8 = (double)VectorSignedToFloat(local_50,(byte)(uVar7 >> 0x16) & 3);
  uVar1 = uVar7 & 0xfffffff | (uint)(dVar8 < 0.0) << 0x1f | (uint)(dVar8 == 0.0) << 0x1e;
  uVar7 = uVar1 | (uint)NAN(dVar8) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar7 >> 0x1c) & 1)) goto LAB_0020770a;
  while( true ) {
    local_40[0] = 0;
    local_40[1] = 0;
    local_48 = local_4c;
    dVar8 = (double)VectorSignedToFloat(local_4c,(byte)(uVar7 >> 0x16) & 3);
    uVar1 = uVar7 & 0xfffffff | (uint)(dVar8 < 0.0) << 0x1f | (uint)(dVar8 == 0.0) << 0x1e;
    uVar7 = uVar1 | (uint)NAN(dVar8) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar7 >> 0x1c) & 1)) break;
    local_5c = FUN_00203b60(&local_48,local_40,"cell_limits.num_y_cells > 0.");
    if (local_5c == 0) break;
    FUN_002524ca(local_40,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/map_limits.h"
                 ,0x2f,&local_5c);
    FUN_0024ffcc(local_40);
LAB_00207704:
    while( true ) {
      FUN_002524ee(local_40);
LAB_0020770a:
      local_5c = FUN_00203b60(&local_48,local_40,"cell_limits.num_x_cells > 0.");
      if (local_5c == 0) break;
      FUN_002524ca(local_40,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/map_limits.h"
                   ,0x2e,&local_5c);
      FUN_0024ffcc(local_40);
    }
  }
  pvVar4 = operator_new(0x90);
  FUN_00206c94(pvVar4,local_b0);
  iVar3 = local_4c;
  local_40[2] = local_50 + -1;
  local_34 = local_4c + -1;
  local_40[0] = 0;
  local_40[1] = 0;
  local_30 = 0;
  local_2c = 0;
  while ((local_30 != 0 || (local_2c != iVar3))) {
    local_48 = local_58 + local_30;
    local_44 = local_54 + local_2c;
    iVar5 = FUN_00203720(param_2,&local_48);
    if (iVar5 != 0) {
      local_48 = local_30 + local_58;
      local_44 = local_2c + local_54;
      FUN_00206d50(param_2,&local_48);
      FUN_00207454(pvVar4,&local_30);
      local_48 = local_30 + local_58;
      local_44 = local_2c + local_54;
      uVar6 = FUN_00206dd0(param_2,&local_48);
      FUN_00206d0c(pvVar4,&local_30,uVar6);
    }
    if (local_30 < local_40[2]) {
      local_30 = local_30 + 1;
    }
    else {
      local_2c = local_2c + 1;
      local_30 = local_40[0];
    }
  }
  *local_64 = pvVar4;
  return local_64;
}

