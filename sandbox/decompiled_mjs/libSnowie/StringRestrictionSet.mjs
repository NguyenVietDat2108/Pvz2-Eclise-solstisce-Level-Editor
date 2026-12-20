/**
 * StringRestrictionSet extends Sexy_RtObject
 * Hierarchy: StringRestrictionSet -> RtObject
 */
"use strict";

export class StringRestrictionSet extends Sexy_RtObject {
    constructor() {
        super();
        this.ListType = "excludelist";
        this.List = [];
    }

    getRtClass() {
        return;
    }

    getObjectFlags() {
        return;
    }

    destroy() {
        return;
    }

    destroyAndFree() {
        return;
    }

    isInstanceOf() {
        return;
    }

    registerOrSerializeFields() {
        return;
    }

    onPostSerialize() {
        return;
    }

}
