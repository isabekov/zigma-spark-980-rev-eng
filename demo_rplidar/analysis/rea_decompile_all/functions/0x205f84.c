// rea decompile_all
// name: FUN_00205f84
// address: 0x205f84
// body: available
// range: 0x205f84-0x20607d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double * FUN_00205f84(double *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint in_fpscr;
  uint uVar10;
  double dVar11;
  int local_38;
  int local_34 [4];
  
  dVar11 = *(double *)(param_2 + 0x10);
  uVar8 = *(undefined4 *)(param_2 + 0x18);
  uVar9 = *(undefined4 *)(param_2 + 0x1c);
  uVar6 = *(undefined4 *)(param_2 + 0x20);
  uVar7 = *(undefined4 *)(param_2 + 0x24);
  iVar4 = *(int *)(param_2 + 0x28);
  iVar5 = *(int *)(param_2 + 0x2c);
  uVar1 = in_fpscr & 0xfffffff | (uint)(dVar11 < 0.0) << 0x1f | (uint)(dVar11 == 0.0) << 0x1e;
  uVar10 = uVar1 | (uint)NAN(dVar11) << 0x1c;
  bVar3 = (byte)(uVar1 >> 0x18);
  *param_1 = dVar11;
  *(undefined4 *)(param_1 + 2) = uVar8;
  *(undefined4 *)((int)param_1 + 0x14) = uVar9;
  *(undefined4 *)(param_1 + 3) = uVar6;
  *(undefined4 *)((int)param_1 + 0x1c) = uVar7;
  *(int *)(param_1 + 4) = iVar4;
  *(int *)((int)param_1 + 0x24) = iVar5;
  local_34[1] = 0;
  local_34[2] = 0;
  if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar10 >> 0x1c) & 1)) {
    piVar2 = local_34 + 1;
    local_34[0] = FUN_00203b18(param_1,piVar2,"resolution_ > 0.");
    if (local_34[0] != 0) {
      FUN_002524ca(piVar2,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/map_limits.h"
                   ,0x2d,local_34);
      FUN_0024ffcc(piVar2);
      goto LAB_00206024;
    }
  }
  dVar11 = (double)VectorSignedToFloat(iVar4,(byte)(uVar10 >> 0x16) & 3);
  local_34[1] = 0;
  local_34[2] = 0;
  uVar1 = uVar10 & 0xfffffff | (uint)(dVar11 < 0.0) << 0x1f | (uint)(dVar11 == 0.0) << 0x1e;
  uVar10 = uVar1 | (uint)NAN(dVar11) << 0x1c;
  bVar3 = (byte)(uVar1 >> 0x18);
  local_34[0] = iVar4;
  if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar10 >> 0x1c) & 1)) goto LAB_0020602a;
  while( true ) {
    dVar11 = (double)VectorSignedToFloat(iVar5,(byte)(uVar10 >> 0x16) & 3);
    local_34[1] = 0;
    local_34[2] = 0;
    uVar1 = uVar10 & 0xfffffff | (uint)(dVar11 < 0.0) << 0x1f | (uint)(dVar11 == 0.0) << 0x1e;
    uVar10 = uVar1 | (uint)NAN(dVar11) << 0x1c;
    bVar3 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar10 >> 0x1c) & 1)) {
      return param_1;
    }
    piVar2 = local_34 + 1;
    local_34[0] = iVar5;
    local_38 = FUN_00203b60(local_34,piVar2,"cell_limits.num_y_cells > 0.");
    if (local_38 == 0) break;
    FUN_002524ca(piVar2,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/map_limits.h"
                 ,0x2f,&local_38);
    FUN_0024ffcc(piVar2);
LAB_00206024:
    while( true ) {
      FUN_002524ee(local_34 + 1);
LAB_0020602a:
      piVar2 = local_34 + 1;
      local_38 = FUN_00203b60(local_34,piVar2,"cell_limits.num_x_cells > 0.");
      if (local_38 == 0) break;
      FUN_002524ca(piVar2,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/map_limits.h"
                   ,0x2e,&local_38);
      FUN_0024ffcc(piVar2);
    }
  }
  return param_1;
}

