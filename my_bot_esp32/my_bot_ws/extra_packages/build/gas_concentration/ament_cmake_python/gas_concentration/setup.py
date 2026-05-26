from setuptools import find_packages
from setuptools import setup

setup(
    name='gas_concentration',
    version='0.0.0',
    packages=find_packages(
        include=('gas_concentration', 'gas_concentration.*')),
)
