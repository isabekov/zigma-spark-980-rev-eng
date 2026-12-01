
undefined4 * RoomSegmentVoronoiRandomField_vf01(undefined4 *param_1)

{
  *param_1 = &PTR_RoomSegmentVoronoiRandomField_vf00_1_004623e8;
  if ((void *)param_1[0x68] != (void *)0x0) {
    operator_delete((void *)param_1[0x68]);
  }
  opencv_371c48((undefined4 *)(param_1 + 0x4c));
  opencv_371c48((undefined4 *)(param_1 + 0x30));
  opencv_371c48((undefined4 *)(param_1 + 0x14));
  if ((void *)param_1[2] != (void *)0x0) {
    operator_delete((void *)param_1[2]);
  }
  operator_delete_ov2(param_1,0x1b0);
  return (undefined4 *)(param_1);
}

