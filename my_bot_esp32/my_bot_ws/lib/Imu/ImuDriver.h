#ifndef __IMU_DRIVER_H__
#define __IMU_DRIVER_H__

#include "Wire.h"
#include "MPU6050_light.h"
//四元数结构体
typedef struct
{
    float w;
    float x;
    float y;
    float z;
} quaternion_imu_t;
//三维数组
typedef struct
{
    float x;
    float y;
    float z;
} vector_3d_t;
//IMU结构体
typedef struct
{
    quaternion_imu_t orientation;
    vector_3d_t orientation_euler;
    vector_3d_t angular_velocity;
    vector_3d_t linear_acceleration;
} imu_t;

class ImuDriver
{
private:
    MPU6050 *mpu_;
    bool imu_enable_{false};

public:
    ImuDriver(MPU6050 &mpu);
    ~ImuDriver() = default;

    bool begin(int sda=1, int scl=2);

    bool isEnable();

    float getYaw();

    void update();

    static void Euler2Quaternion(float roll, float pitch, float yaw, quaternion_imu_t &q);

    void getImuDriverData(imu_t &imu);
};

#endif
