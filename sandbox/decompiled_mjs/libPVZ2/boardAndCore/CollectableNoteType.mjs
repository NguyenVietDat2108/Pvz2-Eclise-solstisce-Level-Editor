/**
 * CollectableNoteType extends CollectableType
 * Hierarchy: CollectableNoteType -> CollectableType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class CollectableNoteType extends CollectableType {
    constructor() {
        super();
        this.LoadGroup = "";
        this.BackgroundImage = "";
        this.NoteNarrative = "";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!CollectableNoteType._cachedRtClass) {
            CollectableNoteType._cachedRtClass = RtClass.create("CollectableNoteType", CollectableType.getStaticClass());
            CollectableNoteType.registerReflection();
        }
        return CollectableNoteType._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = CollectableNoteType.ClassDescriptor;
        if ((this.NoteNarrative & 1) == 0) {
            if ((this.BackgroundImage & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                if ((this.LoadGroup & 1) != 0) {
                Memory.release(this.cachedHandle);
                return super.destroy();
                }
                return super.destroy();
            }
            if ((this.LoadGroup & 1) != 0) {
                Memory.release(this.cachedHandle);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleTertiary);
        if ((this.BackgroundImage & 1) == 0) {
            if ((this.LoadGroup & 1) != 0) {
            Memory.release(this.cachedHandle);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleSecondary);
        if ((this.LoadGroup & 1) != 0) {
            Memory.release(this.cachedHandle);
            return super.destroy();
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = CollectableNoteType.ClassDescriptor;
        if ((this.NoteNarrative & 1) == 0) {
            if ((this.BackgroundImage & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                if ((this.LoadGroup & 1) != 0) {
                Memory.release(this.cachedHandle);
                super.destroy();
                return Memory.release(this);
                }
                super.destroy();
                return Memory.release(this);
            }
            if ((this.LoadGroup & 1) != 0) {
                Memory.release(this.cachedHandle);
            }
            super.destroy();
            return Memory.release(this);
        }
        Memory.release(this.cachedHandleTertiary);
        if ((this.BackgroundImage & 1) == 0) {
            if ((this.LoadGroup & 1) != 0) {
            Memory.release(this.cachedHandle);
            }
            super.destroy();
            return Memory.release(this);
        }
        Memory.release(this.cachedHandleSecondary);
        if ((this.LoadGroup & 1) != 0) {
            Memory.release(this.cachedHandle);
            super.destroy();
            return Memory.release(this);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CollectableNoteType", 424);
        }
    }

}
