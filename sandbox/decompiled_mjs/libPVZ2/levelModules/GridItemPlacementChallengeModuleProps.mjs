/**
 * GridItemPlacementChallengeModuleProps extends GridItemPlacementModuleProps
 * Hierarchy: GridItemPlacementChallengeModuleProps -> GridItemPlacementModuleProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GridItemPlacementChallengeModuleProps extends GridItemPlacementModuleProps {
    constructor() {
        super();
        this.cachedHandle = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = GridItemPlacementModuleProps.ClassDescriptor;
        WeakRef.clear(this.Locations);
        if ((this.Type & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!GridItemPlacementChallengeModule._cachedRtClass) {
            GridItemPlacementChallengeModule._cachedRtClass = RtClass.create("GridItemPlacementChallengeModule", GridItemPlacementModuleProps.getStaticClass());
            GridItemPlacementChallengeModule.registerReflection();
        }
        return GridItemPlacementChallengeModule._cachedRtClass;
    }

    blocksWaveProgression() {
        return Engine.executeHelperVariant700(GridItemPlacementChallengeModuleProps.staticDescriptorPrimary);
    }

    getModuleProps() {
        return Engine.executeHelperVariant700(GridItemPlacementChallengeModuleProps.staticDescriptorPrimary);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemPlacementModuleProps", 160);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 32);
        }
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(GridItemPlacementChallengeModuleProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemPlacementChallengeModuleProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(GridItemPlacementChallengeModuleProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3712, rtClassNext);
                rtClassAlt = LevelModuleProperties.getStaticClass();
                rtClassNext.initializeRtClass("GridItemPlacementModuleProps", rtClassAlt, GridItemPlacementModuleProps.createInstance);
                GridItemPlacementChallengeModuleProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3712);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "GridItemPlacementChallengeModuleProps", workItem, GridItemPlacementChallengeModuleProps.createInstance);
            GridItemPlacementChallengeModuleProps.registerReflectionVariant3();
            result = Memory.readInt64(GridItemPlacementChallengeModuleProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 160);
        }
    }

}
