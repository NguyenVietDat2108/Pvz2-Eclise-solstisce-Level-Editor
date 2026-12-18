/**
 * AnimRigBase.mjs
 * Module-side placeholders for the live base anim rigs (core/SexyRtObject.mjs and anim/PopAnimRig.mjs own the real
 * PopAnimRig / PlantAnimRig / ZombieAnimRig / GridItemAnimRig). Rig modules extend these only for their module class
 * hierarchy; installCppCores copies the rig modules' methods onto the live classes by name.
 */
export class PopAnimRig {}
export class PlantAnimRig extends PopAnimRig {}
export class ZombieAnimRig extends PopAnimRig {}
export class GridItemAnimRig extends PopAnimRig {}
