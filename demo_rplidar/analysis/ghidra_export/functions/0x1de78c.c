
void FUN_001de78c(void)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (DAT_004d3ba8 != '\x01') {
    pfVar1 = (float *)((float *)FUN_001dd0e4());
    fVar2 = *pfVar1;
    fVar3 = pfVar1[1];
    fVar4 = pfVar1[2];
    mod_19a98c_gpc_opengm_room_segmentation_log_1dd000((char *)("tip91\r\n"));
    DAT_004d3ba8 = '\x01';
    mod_19a98c_gpc_opengm_room_segmentation_log_1dd000
              ((char *)("start_pose:%d,%d,%d\n"),(int)(fVar2 * 1000.0),(int)(fVar3 * 1000.0),
               (int)(fVar4 * 1000.0));
    FUN_001ddb10();
  }
  return;
}

