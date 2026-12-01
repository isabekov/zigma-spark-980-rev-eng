
undefined4 MapBuilder_vf04(int param_1,uint param_2)

{
  uint va1;
  
  va1 = *(int *)(param_1 + 0x1cc) - *(int *)(param_1 + 0x1c8) >> 2;
  if (va1 <= param_2) {
                    /* WARNING: Subroutine does not return */
    std____throw_out_of_range_fmt
              ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",param_2,
               va1);
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x1c8) + param_2 * 4);
}

