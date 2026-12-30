#include "aadc.h"
double vv;
double getadc(ADC_HandleTypeDef *hadc){
	vv=3.3*HAL_ADC_GetValue(hadc)/4096;
	HAL_ADC_Start(hadc);
	return vv;
}
