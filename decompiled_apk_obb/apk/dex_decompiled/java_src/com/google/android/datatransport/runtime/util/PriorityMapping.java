package com.google.android.datatransport.runtime.util;
// SourceFile: PriorityMapping.java from classes.dex
public final class PriorityMapping {
    private static java.util.HashMap PRIORITY_INT_MAP;
    private static android.util.SparseArray PRIORITY_MAP;

    static <clinit>():void {
        // registers=4, insnsUnits=89, instructions=44, tries=0
        // type-ref: android.util.SparseArray
        // type-ref: java.util.HashMap
        // type-ref: com.google.android.datatransport.Priority
        // type-ref: java.lang.Integer
        // field-ref: com.google.android.datatransport.runtime.util.PriorityMapping->PRIORITY_MAP:android.util.SparseArray
        // field-ref: com.google.android.datatransport.runtime.util.PriorityMapping->PRIORITY_INT_MAP:java.util.HashMap
        // field-ref: com.google.android.datatransport.Priority->DEFAULT:com.google.android.datatransport.Priority
        // field-ref: com.google.android.datatransport.runtime.util.PriorityMapping->PRIORITY_INT_MAP:java.util.HashMap
        // field-ref: com.google.android.datatransport.Priority->VERY_LOW:com.google.android.datatransport.Priority
        // field-ref: com.google.android.datatransport.runtime.util.PriorityMapping->PRIORITY_INT_MAP:java.util.HashMap
        // field-ref: com.google.android.datatransport.Priority->HIGHEST:com.google.android.datatransport.Priority
        // field-ref: com.google.android.datatransport.runtime.util.PriorityMapping->PRIORITY_INT_MAP:java.util.HashMap
        // field-ref: com.google.android.datatransport.runtime.util.PriorityMapping->PRIORITY_MAP:android.util.SparseArray
        // field-ref: com.google.android.datatransport.runtime.util.PriorityMapping->PRIORITY_INT_MAP:java.util.HashMap
        // invoke: android.util.SparseArray.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.util.SparseArray.append(int, java.lang.Object):void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static toInt(com.google.android.datatransport.Priority):int {
        // registers=4, insnsUnits=38, instructions=18, tries=0
        // const-string: "PriorityMapping is missing known Priority value "
        // type-ref: java.lang.Integer
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.runtime.util.PriorityMapping->PRIORITY_INT_MAP:java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static valueOf(int):com.google.android.datatransport.Priority {
        // registers=4, insnsUnits=34, instructions=16, tries=0
        // const-string: "Unknown Priority for value "
        // type-ref: com.google.android.datatransport.Priority
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.runtime.util.PriorityMapping->PRIORITY_MAP:android.util.SparseArray
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
