from setuptools import find_packages
from setuptools import setup

setup(
    name='oled_interface',
    version='0.0.0',
    packages=find_packages(
        include=('oled_interface', 'oled_interface.*')),
)
