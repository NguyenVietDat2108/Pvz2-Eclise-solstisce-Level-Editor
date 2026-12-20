package androidx.work;
// SourceFile: WorkQuery.java from classes.dex
public final class WorkQuery$Builder {
    java.util.List mIds;
    java.util.List mStates;
    java.util.List mTags;
    java.util.List mUniqueWorkNames;

    private <init>():void {
        // registers=2, insnsUnits=32, instructions=14, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: androidx.work.WorkQuery$Builder->mIds:java.util.List
        // field-ref: androidx.work.WorkQuery$Builder->mUniqueWorkNames:java.util.List
        // field-ref: androidx.work.WorkQuery$Builder->mTags:java.util.List
        // field-ref: androidx.work.WorkQuery$Builder->mStates:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public static fromIds(java.util.List):androidx.work.WorkQuery$Builder {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: androidx.work.WorkQuery$Builder
        // invoke: androidx.work.WorkQuery$Builder.<init>():void
        // invoke: androidx.work.WorkQuery$Builder.addIds(java.util.List):androidx.work.WorkQuery$Builder
    }
    public static fromStates(java.util.List):androidx.work.WorkQuery$Builder {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: androidx.work.WorkQuery$Builder
        // invoke: androidx.work.WorkQuery$Builder.<init>():void
        // invoke: androidx.work.WorkQuery$Builder.addStates(java.util.List):androidx.work.WorkQuery$Builder
    }
    public static fromTags(java.util.List):androidx.work.WorkQuery$Builder {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: androidx.work.WorkQuery$Builder
        // invoke: androidx.work.WorkQuery$Builder.<init>():void
        // invoke: androidx.work.WorkQuery$Builder.addTags(java.util.List):androidx.work.WorkQuery$Builder
    }
    public static fromUniqueWorkNames(java.util.List):androidx.work.WorkQuery$Builder {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: androidx.work.WorkQuery$Builder
        // invoke: androidx.work.WorkQuery$Builder.<init>():void
        // invoke: androidx.work.WorkQuery$Builder.addUniqueWorkNames(java.util.List):androidx.work.WorkQuery$Builder
    }
    public addIds(java.util.List):androidx.work.WorkQuery$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.WorkQuery$Builder->mIds:java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
    }
    public addStates(java.util.List):androidx.work.WorkQuery$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.WorkQuery$Builder->mStates:java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
    }
    public addTags(java.util.List):androidx.work.WorkQuery$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.WorkQuery$Builder->mTags:java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
    }
    public addUniqueWorkNames(java.util.List):androidx.work.WorkQuery$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.WorkQuery$Builder->mUniqueWorkNames:java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
    }
    public build():androidx.work.WorkQuery {
        // registers=3, insnsUnits=47, instructions=24, tries=0
        // const-string: "Must specify ids, uniqueNames, tags or states when building a WorkQuery"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: androidx.work.WorkQuery
        // field-ref: androidx.work.WorkQuery$Builder->mIds:java.util.List
        // field-ref: androidx.work.WorkQuery$Builder->mUniqueWorkNames:java.util.List
        // field-ref: androidx.work.WorkQuery$Builder->mTags:java.util.List
        // field-ref: androidx.work.WorkQuery$Builder->mStates:java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.work.WorkQuery.<init>(androidx.work.WorkQuery$Builder):void
    }
}
