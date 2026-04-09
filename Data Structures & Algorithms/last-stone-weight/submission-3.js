class Solution {
    /**
     * @param {number[]} stones
     * @return {number}
     */
    lastStoneWeight(stones) {

        const maxHeap = new MaxPriorityQueue();

        for(const stone of stones) {
            maxHeap.enqueue(stone);
        }

        while(maxHeap.size() > 1) {
            const s1 = maxHeap.front();
            maxHeap.dequeue();

            const s2 = maxHeap.front();
            maxHeap.dequeue();

            if(s1 !== s2) {
                maxHeap.enqueue(s1- s2);
            }
        }
        if(maxHeap.size() === 0) return 0;
        else return maxHeap.front();

    }
}
