/**
 * PlantTypeTangleKelp extends PlantType
 * Hierarchy: PlantTypeTangleKelp -> PlantType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class PlantTypeTangleKelp extends PlantType {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantTypeTangleKelp._cachedRtClass) {
            PlantTypeTangleKelp._cachedRtClass = RtClass.create("PlantTypeTangleKelp", PlantType.getStaticClass());
            PlantTypeTangleKelp.registerReflection();
        }
        return PlantTypeTangleKelp._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    setupPlantProperties(targetPlant, context, options) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = PlantTypeTangleKelp.processButtercupStepSecondary(targetPlant, context);
        result = queryResult;
        if ((result & 1) == 0) {
            localData = 34;
            workItem = 34;
            workItemNext = Memory.readInt64(options, 8);
            if (workItemNext < (Memory.readInt64(options, 16))) {
                Memory.writeInt32(workItemNext, (workItem));
                Memory.writeInt64(options, 8, (workItemNext + 4));
            } else {
                queryResultNext = Engine.executeHelperVariant180(options, localData);
                result = queryResultNext;
            }
        }
        return result;
    }

    static processButtercupStepSecondary(zombie, target) {
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let workItemAlt = std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion.ClassDescriptor;
        localDataNext = workItemAlt + 16;
        let computedMetric = ((Memory.readInt32(target, 4)) * 76) + 222;
        Memory.writeFloat32(localData, (((Memory.readInt32(target)) << 6) + 232));
        Memory.writeFloat32(localDataAux, computedMetric);
        let queryResult = Engine.executeHelperVariant358(zombie, computedMetricNext, localDataNext);
        result = localDataAlt;
        workItemNext = queryResult;
        if (localDataNext != result) {
            if (result == 0) {
                return workItemNext != 0;
            }
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItem)(result);
            return workItemNext != 0;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItem)(result);
        return workItemNext != 0;
    }

}
