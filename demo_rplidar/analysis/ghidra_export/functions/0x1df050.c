
undefined4 FUN_001df050(void)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  float fVar4;
  int local_34;
  undefined2 auStack_30 [2];
  short asStack_2c [2];
  undefined2 local_28;
  undefined2 local_26;
  undefined1 auStack_24 [4];
  float *local_20;
  float local_1c;
  float *local_18;
  float *local_14;
  
  local_28 = 0;
  local_26 = 0;
  local_14 = (float *)((float *)(&DAT_004d3c00 + DAT_004d3f24 * 2));
  local_18 = (float *)((float *)FUN_001dd0e4());
  FUN_001cf826((undefined4)(auStack_24));
  local_1c = FUN_001fb9d0((float *)(local_18),(float *)(local_14));
  cVar1 = FUN_001dd0bc();
  if (cVar1 != '\0') {
    DAT_004d3f2c = 1;
    return 1;
  }
  cVar1 = FUN_001de578();
  if (cVar1 != '\0') {
    DAT_004d3f2c = 2;
    mod_19a98c_gpc_opengm_room_segmentation_log_1dd000((char *)("gtp:out area"));
    return 1;
  }
  iVar2 = FUN_001dbe88();
  if (iVar2 != 0) {
    FUN_001dbd28((undefined4)(3));
    DAT_004d3f2c = 3;
    mod_19a98c_gpc_opengm_room_segmentation_log_1dd000((char *)("gtp:into virtual wall"));
    return 1;
  }
  FUN_001e9c92();
  if ((local_1c < 0.05) ||
     ((DAT_004d3f24 + 1 < DAT_004d3f20 && (fVar4 = FUN_000a2ae0(), local_1c < fVar4 / 2000.0)))) {
    DAT_004d3f24 = DAT_004d3f24 + 1;
    if (DAT_004d3f20 <= DAT_004d3f24) {
      mod_19a98c_gpc_opengm_room_segmentation_log_1dd000((char *)("gtp:no point to go"));
      FUN_001d4718((undefined2)(0),(undefined2)(0),(undefined2)(600));
      DAT_004d3f2c = 4;
      return 1;
    }
    local_20 = (float *)((float *)(&DAT_004d3c00 + DAT_004d3f24 * 2));
    mod_19a98c_gpc_opengm_room_segmentation_log_1dd000
              ((char *)("gtp:next_point(%d,%d)"),(int)(*local_20 * 1000.0),
               (int)(BITCAST(float, (&DAT_004d3c04)[DAT_004d3f24 * 2]) * 1000.0));
  }
  else {
    local_34 = -1;
    puVar3 = (undefined1 *)(FUN_001dd0e4());
    iVar2 = FUN_001cf9a4();
    FUN_001e6700((undefined4)(local_14),(int)((int)puVar3),(short)((short)iVar2),(short)(0x32),(short *)(asStack_2c),(undefined2 *)(auStack_30),(char)('\x01'),(int)(-1),(int *)(&local_34),
                 (float *)((float *)0x0));
    FUN_001d47bc((undefined2 *)(asStack_2c),(undefined2 *)(auStack_30));
  }
  return 0;
}

