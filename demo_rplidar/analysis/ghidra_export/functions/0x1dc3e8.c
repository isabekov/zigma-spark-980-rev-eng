
void FUN_001dc3e8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  int local_30;
  undefined4 local_24;
  undefined4 local_20;
  int local_14;
  
  mod_19a98c_gpc_opengm_room_segmentation_log_1d75f0((char *)("add_room_lines[%d]\n"),param_2);
  local_30 = param_2;
  if (0x20 < param_2 + (*(int *)&DAT_004d39d8)) {
    local_30 = 0x20 - (*(int *)&DAT_004d39d8);
    mod_19a98c_gpc_opengm_room_segmentation_log_1d75f0
              ((char *)("virtual_wall_add_room_lines, count limit->%d\n"),local_30);
  }
  for (local_14 = 0; local_14 < local_30; local_14 = local_14 + 1) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1d75f0
              ((char *)("(%d,%d)->(%d,%d)\n"),(int)(*(float *)(param_1 + local_14 * 0x14) * 1000.0),
               (int)(*(float *)(param_1 + local_14 * 0x14 + 4) * 1000.0),
               (int)(*(float *)(param_1 + local_14 * 0x14 + 8) * 1000.0),
               (int)(*(float *)(param_1 + local_14 * 0x14 + 0xc) * 1000.0));
    dVar4 = (double)*(float *)(param_1 + local_14 * 0x14);
    mod_19a98c_gpc_opengm_room_segmentation_log_1d75f0
              ((char *)("{ %f, %f, %f, %f, %d },"),"{ %f, %f, %f, %f, %d },",SUB84(dVar4,0),
               (int)(BITCAST(ulonglong, dVar4) >> 0x20),(double)*(float *)(param_1 + local_14 * 0x14 + 4),
               (double)*(float *)(param_1 + local_14 * 0x14 + 8),
               (double)*(float *)(param_1 + local_14 * 0x14 + 0xc),
               *(undefined4 *)(param_1 + local_14 * 0x14 + 0x10));
    iVar3 = local_14 + (*(int *)&DAT_004d39d8);
    iVar1 = FUN_001d76bc(*(float *)(param_1 + local_14 * 0x14));
    iVar2 = FUN_001d76bc(*(float *)(param_1 + local_14 * 0x14 + 4));
    local_24 = CONCAT22((short)iVar2,(short)iVar1);
    iVar1 = FUN_001d76bc(*(float *)(param_1 + local_14 * 0x14 + 8));
    iVar2 = FUN_001d76bc(*(float *)(param_1 + local_14 * 0x14 + 0xc));
    local_20 = CONCAT22((short)iVar2,(short)iVar1);
    iVar1 = iVar3 * 0xc;
    *(undefined4 *)(&DAT_004d28f4 + iVar1) = local_24;
    *(undefined4 *)(&DAT_004d28f8 + iVar1) = local_20;
    *(undefined4 *)(&DAT_004d28fc + iVar1) = 3;
    (&DAT_004d28f4)[(iVar3 + 0x144) * 8] = (char)iVar3;
    iVar1 = (iVar3 + 0x144) * 8;
    (&DAT_004d28f5)[iVar1] =
         (&DAT_004d28f5)[iVar1] & 0xfb |
         (byte)((*(uint *)(param_1 + local_14 * 0x14 + 0x10) & 1) << 2);
    iVar1 = (iVar3 + 0x144) * 8;
    (&DAT_004d28f5)[iVar1] = (&DAT_004d28f5)[iVar1] & 0xf7;
    iVar1 = (iVar3 + 0x144) * 8;
    (&DAT_004d28f5)[iVar1] = (&DAT_004d28f5)[iVar1] | 1;
  }
  (*(int *)&DAT_004d39d8) = (*(int *)&DAT_004d39d8) + local_30;
  (*(undefined1 *)&DAT_004d3a19) = 1;
  (*(undefined1 *)&DAT_004d3a1a) = 1;
  (*(undefined1 *)&DAT_004d3a3c) = 1;
  mod_19a98c_gpc_opengm_room_segmentation_log_1d75f0((char *)("vw:room_lines=%d\n"),(*(int *)&DAT_004d39d8));
  return;
}

