from setuptools import find_packages
from setuptools import setup

setup(
    name='ultrasonic_distance',
    version='0.0.0',
    packages=find_packages(
        include=('ultrasonic_distance', 'ultrasonic_distance.*')),
)
