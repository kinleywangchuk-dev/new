#include "AxisAngleRotation.hpp"

/// @post: Initializes axis_ to Vector3D(0.0, 0.0, 0.0) and angle_ to 0.0
AxisAngleRotation::AxisAngleRotation()
    : Rotation("AXIS_ANGLE"), axis_(0.0, 0.0, 0.0), angle_(0.0)
{
    // If Rotation("AXIS_ANGLE") already sets type_, you can remove this.
    type_ = "AXIS_ANGLE";
}

// param axis: The rotation axis as a Vector3D
AxisAngleRotation::AxisAngleRotation(const Vector3D& axis, double angle)
    : Rotation("AXIS_ANGLE"), axis_(axis), angle_(angle)
{
    // If Rotation("AXIS_ANGLE") already sets type_, you can remove this.
    type_ = "AXIS_ANGLE";
}

/// @return: The value of axis_
Vector3D AxisAngleRotation::getAxis() const {
    return axis_;
}

/// @return: The value of angle_
double AxisAngleRotation::getAngle() const {
    return angle_;
}
