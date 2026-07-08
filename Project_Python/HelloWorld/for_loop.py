def volume_sphere(r):
    '''input: r = Input in integer format
       output:return Vol of sphere upto two decimals'''
    r = int(input("Radius of sphere: "))
    pi = 3.1415
    vol_of_sphere = (4 * pi * (r ** 3)) / 3
    print("Volume of sphere is: "+vol_of_sphere)
    return vol_of_sphere

volume_sphere()