package androidx.core.util;
// SourceFile: Pools.java from classes.dex
public class Pools$SimplePool implements androidx.core.util.Pools$Pool {
    private final java.lang.Object[] mPool;
    private int mPoolSize;

    public <init>(int):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "The max pool size must be > 0"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.core.util.Pools$SimplePool->mPool:java.lang.Object[]
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private isInPool(java.lang.Object):boolean {
        // registers=5, insnsUnits=18, instructions=12, tries=0
        // field-ref: androidx.core.util.Pools$SimplePool->mPoolSize:int
        // field-ref: androidx.core.util.Pools$SimplePool->mPool:java.lang.Object[]
    }
    public acquire():java.lang.Object {
        // registers=6, insnsUnits=19, instructions=11, tries=0
        // field-ref: androidx.core.util.Pools$SimplePool->mPoolSize:int
        // field-ref: androidx.core.util.Pools$SimplePool->mPool:java.lang.Object[]
        // field-ref: androidx.core.util.Pools$SimplePool->mPoolSize:int
    }
    public release(java.lang.Object):boolean {
        // registers=5, insnsUnits=30, instructions=18, tries=0
        // const-string: "Already in the pool!"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.core.util.Pools$SimplePool->mPoolSize:int
        // field-ref: androidx.core.util.Pools$SimplePool->mPool:java.lang.Object[]
        // field-ref: androidx.core.util.Pools$SimplePool->mPoolSize:int
        // invoke: androidx.core.util.Pools$SimplePool.isInPool(java.lang.Object):boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
