
void FUN_001db9fc(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int local_20;
  int local_14;
  
  mod_19a98c_gpc_opengm_room_segmentation_log_1d75f0((char *)("set_map_limit[%d]\n"),param_2);
  local_20 = param_2;
  if (4 < param_2) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1d75f0((char *)(" count=%d->4"),param_2);
    local_20 = 4;
  }
  for (local_14 = 0; local_14 < local_20; local_14 = local_14 + 1) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1d75f0
              ((char *)("{ %d, %d, %d, %d ,%d},"),(int)*(short *)(param_1 + local_14 * 0xc),
               (int)*(short *)(param_1 + local_14 * 0xc + 2),
               (int)*(short *)(param_1 + local_14 * 0xc + 4),
               (int)*(short *)(param_1 + local_14 * 0xc + 6),*(int *)(param_1 + local_14 * 0xc + 8))
    ;
    puVar1 = (undefined4 *)((undefined4 *)(param_1 + local_14 * 0xc));
    iVar4 = (local_14 + 0x20) * 0xc;
    uVar2 = puVar1[1];
    uVar3 = puVar1[2];
    *(undefined4 *)(&DAT_004d28f4 + iVar4) = *puVar1;
    *(undefined4 *)(&DAT_004d28f8 + iVar4) = uVar2;
    *(undefined4 *)(&DAT_004d28fc + iVar4) = uVar3;
    (&DAT_004d28f4)[(local_14 + 0x164) * 8] = (char)(local_14 + 0x20);
    iVar4 = (local_14 + 0x164) * 8;
    (&DAT_004d28f5)[iVar4] = (&DAT_004d28f5)[iVar4] & 0xfb;
    iVar4 = (local_14 + 0x164) * 8;
    (&DAT_004d28f5)[iVar4] = (&DAT_004d28f5)[iVar4] & 0xf7;
    iVar4 = (local_14 + 0x164) * 8;
    (&DAT_004d28f5)[iVar4] = (&DAT_004d28f5)[iVar4] | 1;
  }
  return;
}

