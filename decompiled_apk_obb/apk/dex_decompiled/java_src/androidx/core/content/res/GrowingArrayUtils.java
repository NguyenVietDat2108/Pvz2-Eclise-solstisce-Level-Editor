package androidx.core.content.res;
// SourceFile: GrowingArrayUtils.java from classes.dex
final class GrowingArrayUtils {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static append(int[], int, int):int[] {
        // registers=5, insnsUnits=19, instructions=11, tries=0
        // type-ref: int[]
        // invoke: androidx.core.content.res.GrowingArrayUtils.growSize(int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public static append(long[], int, long):long[] {
        // registers=6, insnsUnits=19, instructions=11, tries=0
        // type-ref: long[]
        // invoke: androidx.core.content.res.GrowingArrayUtils.growSize(int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public static append(java.lang.Object[], int, java.lang.Object):java.lang.Object[] {
        // registers=5, insnsUnits=31, instructions=17, tries=0
        // type-ref: java.lang.Object[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getComponentType():java.lang.Class
        // invoke: androidx.core.content.res.GrowingArrayUtils.growSize(int):int
        // invoke: java.lang.reflect.Array.newInstance(java.lang.Class, int):java.lang.Object
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public static append(boolean[], int, boolean):boolean[] {
        // registers=5, insnsUnits=19, instructions=11, tries=0
        // type-ref: boolean[]
        // invoke: androidx.core.content.res.GrowingArrayUtils.growSize(int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public static growSize(int):int {
        // registers=2, insnsUnits=9, instructions=6, tries=0
    }
    public static insert(int[], int, int, int):int[] {
        // registers=6, insnsUnits=34, instructions=19, tries=0
        // type-ref: int[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: androidx.core.content.res.GrowingArrayUtils.growSize(int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public static insert(long[], int, int, long):long[] {
        // registers=7, insnsUnits=34, instructions=19, tries=0
        // type-ref: long[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: androidx.core.content.res.GrowingArrayUtils.growSize(int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public static insert(java.lang.Object[], int, int, java.lang.Object):java.lang.Object[] {
        // registers=6, insnsUnits=46, instructions=25, tries=0
        // type-ref: java.lang.Object[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getComponentType():java.lang.Class
        // invoke: androidx.core.content.res.GrowingArrayUtils.growSize(int):int
        // invoke: java.lang.reflect.Array.newInstance(java.lang.Class, int):java.lang.Object
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public static insert(boolean[], int, int, boolean):boolean[] {
        // registers=6, insnsUnits=34, instructions=19, tries=0
        // type-ref: boolean[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: androidx.core.content.res.GrowingArrayUtils.growSize(int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
}
