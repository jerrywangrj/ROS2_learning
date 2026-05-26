#气体浓度信息，单位：ppm
std_msgs/Header header #ID
float32 concentration  #气体浓度
string gas_type        #气体类型：如烟雾，一氧化碳
float32 adc_raw        #原始ADC值