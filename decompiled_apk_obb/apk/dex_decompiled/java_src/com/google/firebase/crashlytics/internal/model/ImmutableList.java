package com.google.firebase.crashlytics.internal.model;
// SourceFile: ImmutableList.java from classes2.dex
public final class ImmutableList implements java.util.List, java.util.RandomAccess {
    private final java.util.List immutableList;

    private <init>(java.util.List):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.ImmutableList->immutableList:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
    }
    public static from(java.util.List):com.google.firebase.crashlytics.internal.model.ImmutableList {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.ImmutableList.<init>(java.util.List):void
    }
    public static from(java.lang.Object[]):com.google.firebase.crashlytics.internal.model.ImmutableList {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: com.google.firebase.crashlytics.internal.model.ImmutableList.<init>(java.util.List):void
    }
    public add(int, java.lang.Object):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.ImmutableList->immutableList:java.util.List
        // invoke: java.util.List.add(int, java.lang.Object):void
    }
    public add(java.lang.Object):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.ImmutableList->immutableList:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public addAll(int, java.util.Collection):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.ImmutableList->immutableList:java.util.List
        // invoke: java.util.List.addAll(int, java.util.Collection):boolean
    }
    public addAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.ImmutableList->immutableList:java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
    }
    public clear():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.ImmutableList->immutableList:java.util.List
        // invoke: java.util.List.clear():void
    }
    public contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.ImmutableList->immutableList:java.util.List
        // invoke: java.util.List.contains(java.lang.Object):boolean
    }
    public containsAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.ImmutableList->immutableList:java.util.List
        // invoke: java.util.List.containsAll(java.util.Collection):boolean
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.ImmutableList->immutableList:java.util.List
        // invoke: java.util.List.equals(java.lang.Object):boolean
    }
    public get(int):java.lang.Object {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.ImmutableList->immutableList:java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.ImmutableList->immutableList:java.util.List
        // invoke: java.util.List.hashCode():int
    }
    public indexOf(java.lang.Object):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.ImmutableList->immutableList:java.util.List
        // invoke: java.util.List.indexOf(java.lang.Object):int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.ImmutableList->immutableList:java.util.List
        // invoke: java.util.List.isEmpty():boolean
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.ImmutableList->immutableList:java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
    }
    public lastIndexOf(java.lang.Object):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.ImmutableList->immutableList:java.util.List
        // invoke: java.util.List.lastIndexOf(java.lang.Object):int
    }
    public listIterator():java.util.ListIterator {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.ImmutableList->immutableList:java.util.List
        // invoke: java.util.List.listIterator():java.util.ListIterator
    }
    public listIterator(int):java.util.ListIterator {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.ImmutableList->immutableList:java.util.List
        // invoke: java.util.List.listIterator(int):java.util.ListIterator
    }
    public remove(int):java.lang.Object {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.ImmutableList->immutableList:java.util.List
        // invoke: java.util.List.remove(int):java.lang.Object
    }
    public remove(java.lang.Object):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.ImmutableList->immutableList:java.util.List
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
    public removeAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.ImmutableList->immutableList:java.util.List
        // invoke: java.util.List.removeAll(java.util.Collection):boolean
    }
    public retainAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.ImmutableList->immutableList:java.util.List
        // invoke: java.util.List.retainAll(java.util.Collection):boolean
    }
    public set(int, java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.ImmutableList->immutableList:java.util.List
        // invoke: java.util.List.set(int, java.lang.Object):java.lang.Object
    }
    public size():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.ImmutableList->immutableList:java.util.List
        // invoke: java.util.List.size():int
    }
    public subList(int, int):java.util.List {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.ImmutableList->immutableList:java.util.List
        // invoke: java.util.List.subList(int, int):java.util.List
    }
    public toArray():java.lang.Object[] {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.ImmutableList->immutableList:java.util.List
        // invoke: java.util.List.toArray():java.lang.Object[]
    }
    public toArray(java.lang.Object[]):java.lang.Object[] {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.ImmutableList->immutableList:java.util.List
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
    }
}
